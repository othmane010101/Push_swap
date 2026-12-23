*This project has been created as part of the 42 curriculum by oerrachi, <login2>.*

# push_swap

> Because Swap_push doesn't feel as natural

## Description

**push_swap** sorts a list of integers using two stacks (`a` and `b`) and a fixed set of 11 operations, and prints the shortest sequence of operations it can find. The program is written in C, with no libft and no global variables.

The goal of the project is to make algorithmic complexity concrete. The same input can cost a few hundred operations or tens of thousands, depending on the algorithm. The program therefore embeds **four strategies** and a **disorder metric** that lets it choose between them:

| Flag | Strategy | Complexity (in Push_swap operations) |
|---|---|---|
| `--simple` | Selection sort adaptation | O(n²) |
| `--medium` | Chunk sort (sliding window) | O(n√n) |
| `--complex` | Binary radix sort (LSD) on ranks | O(n log n) |
| `--adaptive` (default) | Chooses one of the three from the measured disorder | per regime, see [Adaptive strategy](#5-adaptive-strategy) |

An optional `--bench` flag prints statistics (disorder, strategy, operation counts) on `stderr`.
The bonus is a `checker` program that executes a list of operations and reports `OK` or `KO`.

### The operations

| Operation | Effect |
|---|---|
| `sa` / `sb` / `ss` | swap the first two elements of a / b / both |
| `pa` / `pb` | push the top of b onto a / the top of a onto b |
| `ra` / `rb` / `rr` | rotate up (first element becomes last) a / b / both |
| `rra` / `rrb` / `rrr` | reverse rotate (last element becomes first) a / b / both |

`ss`, `rr` and `rrr` count as **one** operation.

## Instructions

### Requirements

- `cc` (any C compiler) and `make`
- A POSIX system (Linux)

### Compilation

```bash
make          # builds ./push_swap
make bonus    # builds ./checker
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # fclean + all
```

The Makefile uses `cc -Wall -Wextra -Werror`, lists every source file by name (no wildcard) and does not relink.

### Usage

```bash
./push_swap [strategy] [--bench] <integers...>
```

- The first integer is the **top** of stack a.
- Strategy flags: `--simple`, `--medium`, `--complex`, `--adaptive` (default).
- Flags can be placed anywhere in the argument list.
- Several integers can also be given inside one quoted argument (`"3 2 1"`). Any whitespace separates numbers.

```bash
$ ./push_swap 2 1 3 6 5 8
$ ./push_swap --simple 5 4 3 2 1
$ ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker $ARG
OK
$ ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' '); ./push_swap $ARG | wc -l
```

Behavior required by the subject:

| Case | Result |
|---|---|
| no argument | prints nothing |
| already sorted | prints nothing |
| non-integer, out of `int` range, duplicate, empty argument | `Error\n` on **stderr** |
| operations | one per line on **stdout** |

### Benchmark mode

`--bench` prints a report on `stderr` after sorting. The operations stay on `stdout`.

```bash
$ ./push_swap --bench $ARG > /dev/null
[bench] disorder: 49.93%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 5012
[bench] sa: 0  sb: 0  ss: 0  pa: 500  pb: 500
[bench] ra: 1980  rb: 1150  rr: 0  rra: 0  rrb: 882  rrr: 0
```

(The figures are an example of the layout.)

```bash
./push_swap --bench $ARG 2> bench.txt | ./checker $ARG    # operations checked, report saved
```

### Testing

```bash
# correctness, 100 random lists
for i in $(seq 100); do
  ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
  ./push_swap $ARG | ./checker $ARG
done | sort | uniq -c

# errors
./push_swap 1 two 3      # Error
./push_swap 1 2 2        # Error
./push_swap 2147483648   # Error
./push_swap ""           # Error
```

### Project layout

```
.
├── Makefile
├── README.md
├── includes/
│   ├── push_swap.h
│   └── push_swap_bonus.h
└── src/
    ├── main.c
    ├── parse/    parse_args.c  parse_numbers.c  parse_error.c
    ├── stack/    stack_init.c  stack_utils.c  stack_index.c  stack_free.c
    ├── ops/      ops_base.c  ops_swap.c  ops_push.c  ops_rotate.c  ops_reverse.c
    ├── algo/     disorder.c  small.c  small_5.c  simple.c  medium.c
    │             medium_utils.c  complex.c  adaptive.c  algo_utils.c
    ├── bench/    bench.c  bench_utils.c
    ├── utils/    utils_str.c  utils_num.c  utils_split.c
    └── bonus/    checker_bonus.c  checker_read_bonus.c
                  checker_ops_bonus.c  checker_utils_bonus.c
```

## Technical choices

- **No global variable.** Everything lives in one context struct (`t_ctx`) passed by pointer: stacks a and b, the 11 operation counters, the flags, the requested and the used strategy, and the disorder.
- **Stacks are singly linked lists** (`t_node`: value, index, next). Pushes and swaps are O(1).
- **Ranks.** After parsing, each value is replaced by its rank (0 to n-1). The algorithms work on ranks only, so negative numbers and large gaps do not matter.
- **One place for output.** Only `record()` prints an operation and counts it. The base functions (`swap_top`, `push_top`, `rotate`, `reverse_rotate`) never print. A `silent` flag in the context turns printing off, which lets the checker reuse the exact same operation functions.
- **No libft.** The few helpers needed (`ft_strlen`, `ft_strcmp`, `ft_atol`, `ft_split`, `ft_putnbr_fd`, ...) are in `src/utils/`.
- **Range check.** Numbers are converted with `ft_atol` into a `long` (which stops early on huge inputs), then compared with `INT_MIN` and `INT_MAX`.
- **Complexity is counted in operations**, as the subject requires, not in CPU steps.

## Algorithms

### 1. Disorder metric

Disorder is the fraction of pairs `(i, j)`, with `i < j`, such that `a[i] > a[j]`:

```
disorder = inversions / (n (n - 1) / 2)
```

| Input | Disorder |
|---|---|
| sorted | 0 |
| reversed | 1 |
| random | about 0.5 (each pair is inverted with probability 1/2) |

It is computed **before any move**, in `compute_disorder` (double loop over the list, `long` counters, 0 if fewer than 2 elements). It costs O(n²) CPU steps but **zero operations**, so it does not affect the Push_swap complexity.

### 2. Simple strategy: selection sort, O(n²)

```
while a has 2+ elements and is not sorted:
    find the smallest rank in a
    rotate a to bring it to the top (ra or rra, whichever is shorter)
    pb
pa until b is empty
```

- **Why it works.** The smallest numbers are pushed first, so b ends with the largest on top. Each `pa` then places a bigger number on top of a smaller one, and a comes out ascending.
- **Early exit.** Once a is sorted, everything in b is smaller than everything left in a, so a plain `pa` pass finishes the job. This makes nearly sorted input cheap.
- **Complexity.** At most n rounds, each costing at most ⌊size/2⌋ rotations plus one `pb`, then n `pa`:
  `operations ≤ n(n+1)/4 + 2n = O(n²)` (about n²/8 on average). Extra space: O(1).

### 3. Medium strategy: chunk sort, O(n√n)

Let `chunk = root + root/2`, where `root` is `⌈√n⌉` (computed by a counting loop, since `sqrt` is not allowed). It is about 1.5·√n, a constant found by measuring.

**Phase 1, push to b.** Keep `pushed`, the number of elements already in b. For the top element of a, with rank `r`:

| Condition | Action | Reason |
|---|---|---|
| `r <= pushed` | `pb`, then `rb` (if b has 2+ elements) | small: send it to the bottom of b |
| `r <= pushed + chunk` | `pb` | inside the window: keep it near the top of b |
| otherwise | `ra` | too big for now, it comes back later |

The window slides up as `pushed` grows. The loop always ends: the smallest rank still in a is always `<= pushed`.

**Phase 2, pull back.** While b is not empty: find the largest rank in b, rotate b the short way (`rb` or `rrb`) to bring it on top, `pa`. Each `pa` places a smaller number above a larger one, so a ends ascending.

**Complexity.**

- *Phase 1 (proven).* Every sweep over a pushes at least `chunk + 1` elements, because at least that many ranks of the window are still in a. So there are at most `n / chunk` sweeps of at most n steps: `ra ≤ n² / (2·chunk) = O(n√n)`. Plus n `pb` and at most n `rb`.
- *Phase 2 (typical case).* Phase 1 leaves b nearly ordered, so the maximum is within about `chunk` positions of an end of b, and each pull costs O(√n): `n · O(√n) = O(n√n)`. Without that assumption a pull costs at most size/2, which gives O(n²). We state this honestly: the O(n√n) bound of phase 2 holds for typical inputs and is confirmed by measurement, not proven for every permutation.
- Extra space: O(1).

### 4. Complex strategy: binary radix sort, O(n log n)

LSD radix sort on the ranks, one pass per bit, from bit 0 up to the highest bit of `n-1`:

```
for each bit, starting from the lowest:
    n times: if the bit of the top rank is 0 -> pb, else -> ra
    pa until b is empty
```

- **Stability.** The 1-bit elements only rotate (`ra`), so their order is kept. The 0-bit elements are reversed by `pb`, then reversed back by `pa`. So each pass keeps the order left by the previous passes, and the last pass (the highest bit) gives the final order.
- **Number of passes.** `⌈log₂ n⌉` (7 for 100 numbers, 9 for 500). The loop stops early if a is already sorted.
- **Complexity (proven).** One pass costs exactly n operations (`pb` or `ra`) plus at most n `pa`. Total:
  `n⌈log₂ n⌉ ≤ operations ≤ 2n⌈log₂ n⌉ = O(n log n)`. Extra space: O(1).
- **Measured.** About 1.53·n operations per pass (1084 for n = 100, 6784 for n = 500). The count does not depend on the input order.

### 5. Adaptive strategy

The default strategy measures the disorder, then picks a method:

| Disorder | Method | Class |
|---|---|---|
| `< 0.2` | selection sort (simple) | O(n²) |
| `0.2 <= disorder < 0.5` | chunk sort (medium) | O(n√n) |
| `>= 0.5` | binary radix sort (complex) | O(n log n) |

Two cheap pre-checks run first, **only in adaptive mode** (a forced flag always runs the requested algorithm, whatever the size):

1. **Rotated sorted list.** If a is a rotation of the sorted list (exactly one descent when the list is read as a circle), it is fixed with rotations only, at most ⌊n/2⌋ operations. This catches cases such as `1 2 3 4 0` (a single `rra`).
2. **5 numbers or fewer.** Hardcoded sequences: `sort_2`, `sort_3` (max to the bottom, then at most one `sa`, at most 2 operations), `sort_4` and `sort_5` (push the smallest to b, sort the 3 left, `pa`).

**Rationale for the thresholds.** The cutoffs and the class of each regime are given by the subject. Our reasoning for them:

- **0.5 is the disorder of a random list.** From there up, the input is at least as messy as a random one, so we use the method whose cost is guaranteed (n log n) and does not depend on the order.
- **0.2 means "mostly sorted".** At most a fifth of the pairs are inverted, so we use the method whose cost drops strongly with the existing order (selection sort with its early exit).
- **In between,** the input is partly sorted, and the middle-class method is used.

**What we measured** (average operations, forced strategies, 100 numbers, inputs of growing disorder):

| Disorder | Simple | Medium | Complex |
|---|---|---|---|
| 0.0 to 0.1 | 369 | 377 | 1084 |
| 0.1 to 0.2 | 909 | 506 | 1084 |
| 0.2 to 0.3 | 1186 | 533 | 1084 |
| 0.3 to 0.4 | 1423 | 554 | 1084 |
| 0.4 to 0.5 | 1452 | 566 | 1084 |
| 0.5 to 0.6 | 1502 | 580 | 1084 |

The cost of the simple strategy grows with the disorder (129 to 220 operations on nearly sorted lists of 100 numbers), while the radix sort cost is constant. The chunk sort is cheaper than the other two in most rows: the mapping follows the complexity classes required by the subject, not the minimum operation count.

**Complexity of the adaptive strategy.** In each regime the method used respects the required bound (table above). The pre-checks cost at most ⌊n/2⌋ operations, and computing the disorder costs no operation. Extra space is O(1).

## Benchmarks

Measured on random lists, default adaptive mode unless stated. A random list has a disorder close to 0.5, so about half of the runs go to chunk sort and half to radix sort.

| Size | Strategy | Operations |
|---|---|---|
| 100 | `--medium` | about 580 on average (536 to 654) |
| 100 | `--complex` | 1084 |
| 100 | `--simple` | about 1470 on average |
| 500 | `--medium` | about 5080 on average (4920 to 5310) |
| 500 | `--complex` | 6784 |
| 500 | `--simple` | about 32 300 |

Subject thresholds: 100 numbers: pass < 2000, good < 1500, excellent < 700. 500 numbers: pass < 12000, good < 8000, excellent < 5500.

- With the default adaptive mode on 100 random numbers, every run is below 1500 ("good"). Runs routed to chunk sort are below 700 ("excellent"). Runs routed to radix sort cost 1084.
- With 500 numbers, the radix route costs 6784 ("good") and the chunk route is about 5000 ("excellent" for most runs).
- **Known limitation and next step:** the O(n log n) method is the expensive one. Its cost is fixed by its structure, so improving the high-disorder regime (for example a quick sort adaptation by rank) is the main direction to reach "excellent" on every run.

## Bonus: `checker`

```bash
$ ./checker 3 2 1 0
rra
pb
sa
rra
pa
OK
```

- Builds stack a with the same parser as `push_swap` and reads one instruction per line on stdin.
- Executes them with the **same** operation functions (`silent = 1`, so nothing is printed while executing).
- Prints `OK` if a is sorted and b is empty, otherwise `KO`, on stdout.
- Prints `Error` on stderr for invalid arguments or an unknown, empty or too long instruction. With no argument it prints nothing.

## Contributions

| Learner | Work |
|---|---|
| **oerrachi** | Makefile and project layout; argument parsing and error handling; stack structure and ranking; the 11 operations; helper functions (`utils/`); disorder metric; simple strategy (selection sort); medium strategy (chunk sort); small cases; adaptive selector; `--bench` mode; README |
| **<login2>** | complex strategy (binary radix sort); bonus `checker` |

Both learners tested the project and must be able to explain every part of the code, including the part written by the other.

## Resources

### References

- Big-O notation and time complexity
  - https://www.w3schools.com/dsa/dsa_timecomplexity_theory.php
  - https://www.freecodecamp.org/news/big-o-notation-explained-with-examples/
  - https://www.freecodecamp.org/news/big-o-notation-why-it-matters-and-why-it-doesnt-1674cfa8a23c/
  - https://www.csfieldguide.org.nz/en/chapters/complexity-and-tractability/big-o-notation/
- Selection sort
  - https://www.w3schools.com/dsa/dsa_timecomplexity_selsort.php
- Radix sort applied to push_swap
  - https://medium.com/nerd-for-tech/push-swap-tutorial-fa746e6aba1e
- Valgrind (memory checks)
  - https://valgrind.org/docs/manual/quick-start.html
- The project subject (version 1.2)

### How AI was used

Claude (Anthropic) was used as an assistant for the following tasks:

- **Planning.** Build order, file layout, the split of work between the two learners, and the Norm constraints (small functions, 5 functions per file).
- **Understanding.** Explanations of the operations, stacks, ranks, the disorder metric, selection sort, chunk sort, radix sort, bitwise operators, Big-O and how to count complexity in operations.
- **Code drafts.** First versions of the helper functions, parsing, stack functions, operations, disorder metric, strategies, `--bench`, the checker and the Makefile. Each piece was compiled, tested and reviewed before being kept.
- **Debugging and analysis.** Finding why part of a tester run exceeded 700 moves (the radix route always costs 1084 for 100 numbers), the "rotated sorted list" shortcut, making the split accept any whitespace, and measuring the cost of each strategy against the disorder.
- **Documentation.** A first draft of this README.

<learner 2: add here which parts, if any, were written with AI assistance.>

Everything produced with AI was checked with the tester, the checker and manual tests, and the learners are responsible for it and able to explain it.
