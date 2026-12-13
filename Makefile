# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/09 10:43:10 by oerrachi          #+#    #+#              #
#    Updated: 2026/12/13 14:26:08 by oerrachi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME      = push_swap
BONUS     = checker
CC        = cc
SRC_FILE    = src
CFLAGS    = -Wall -Wextra -Werror -I includes

SRC = $(SRC_FILE)/main.c \
      $(SRC_FILE)/parse/parse_args.c \
      $(SRC_FILE)/parse/parse_numbers.c \
      $(SRC_FILE)/parse/parse_error.c \
      $(SRC_FILE)/stack/stack_init.c \
      $(SRC_FILE)/stack/stack_utils.c \
      $(SRC_FILE)/stack/stack_index.c \
      $(SRC_FILE)/stack/stack_free.c \
      $(SRC_FILE)/ops/ops_base.c \
      $(SRC_FILE)/ops/ops_swap.c \
      $(SRC_FILE)/ops/ops_push.c \
      $(SRC_FILE)/ops/ops_rotate.c \
      $(SRC_FILE)/ops/ops_reverse.c \
      $(SRC_FILE)/algo/disorder.c \
      $(SRC_FILE)/algo/small.c \
      $(SRC_FILE)/algo/small_5.c \
      $(SRC_FILE)/algo/simple.c \
      $(SRC_FILE)/algo/medium.c \
      $(SRC_FILE)/algo/medium_utils.c \
      $(SRC_FILE)/algo/complex.c \
      $(SRC_FILE)/algo/adaptive.c \
      $(SRC_FILE)/algo/algo_utils.c \
      $(SRC_FILE)/bench/bench.c \
      $(SRC_FILE)/bench/bench_utils.c \
      $(SRC_FILE)/utils/utils_str.c \
      $(SRC_FILE)/utils/utils_num.c \
      $(SRC_FILE)/utils/utils_split.c

BONUS_SRC = $(SRC_FILE)/bonus/checker_bonus.c \
            $(SRC_FILE)/bonus/checker_read_bonus.c \
            $(SRC_FILE)/bonus/checker_ops_bonus.c \
            $(SRC_FILE)/bonus/checker_utils_bonus.c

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
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re bonus