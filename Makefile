NAME     = push_swap
BONUS    = checker
CC       = cc
CFLAGS   = -Wall -Wextra -Werror -I includes

SRC = src/main.c \
      src/parse/parse_args.c \
      src/parse/parse_utils.c \
      src/parse/parse_error.c \
      src/stack/stack_init.c \
      src/stack/stack_utils.c \
      src/stack/stack_index.c \
      src/ops/ops_base.c \
      src/ops/ops_swap.c \
      src/ops/ops_push.c \
      src/ops/ops_rotate.c \
      src/ops/ops_reverse.c \
      src/algo/disorder.c \
      src/algo/small.c \
      src/algo/simple.c \
      src/algo/medium.c \
      src/algo/complex.c \
      src/algo/adaptive.c \
      src/algo/algo_utils.c \
      src/bench/bench.c \
      src/utils/utils_str.c \
      src/utils/utils_num.c \
      src/utils/utils_split.c

BONUS_SRC = src/bonus/checker_bonus.c \
            src/bonus/checker_ops_bonus.c \
            src/bonus/checker_utils_bonus.c

OBJ       = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)
SHARED    = $(filter-out src/main.o, $(OBJ))

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(SHARED) $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(SHARED) $(BONUS_OBJ) -o $(BONUS)

%.o: %.c includes/push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -rf $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re bonus