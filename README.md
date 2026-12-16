*This project has been created as part of the 42 curriculum by elle7ya,hait-h-m.*

# push_swap

A C program that sorts a stack of integers using two stacks (`a` and `b`) and a limited set of operations, trying to keep the number of moves as low as possible.

## Compiling

make
make bonus

This builds `push_swap` and `checker`.

Other Makefile rules: `clean`, `fclean`, `re`.

## Usage

./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"

### Options

- `--simple` : simple sort ($O(n^2)$)
- `--medium` : chunk sort ($O(n\sqrt{n})$)
- `--complex` : radix sort ($O(n \log n)$)
- `--adaptive` : default, picks the strategy based on stack size and disorder
- `--bench` : prints disorder, used strategy, total ops, and op counts to `stderr`

Example with `--bench`:

./push_swap --bench 4 67 3 87 23

## Operations

- `sa`, `sb`, `ss` : swap top 2 elements
- `pa`, `pb` : push top element from one stack to the other
- `ra`, `rb`, `rr` : rotate upwards
- `rra`, `rrb`, `rrr` : reverse rotate downwards

## Bonus (checker)

`checker` reads instructions from standard input, applies them to the stack, and prints `OK` if stack `a` is sorted and `b` is empty, or `KO` otherwise.


ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG

## Errors

Prints `Error` to `stderr` if arguments are invalid (non-integers, duplicates, overflow, empty string) or if `checker` gets an unknown instruction.