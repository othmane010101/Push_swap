/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:20:06 by hait-h-m          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/18 22:30:23 by oerrachi         ###   ########.fr       */
=======
/*   Updated: 2026/12/16 14:35:02 by oerrachi         ###   ########.fr       */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
/* ------------------------------ structures ------------------------------- */

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_op;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef struct s_ctx
{
	t_stack		a;
<<<<<<< HEAD
	t_stack		b; 
=======
	t_stack		b;
>>>>>>> origin/master
	int			counts[11];
	int			bench;
	int			silent;
	t_strategy	strategy;
	t_strategy	used;
	double		disorder;
}	t_ctx;

/* -------------------------------- utils ---------------------------------- */

size_t	ft_strlen(const char *s);
int		ft_strcmp(const char *s1, const char *s2);
void	ft_putstr_fd(const char *s, int fd);
void	ft_putnbr_fd(long n, int fd);
long	ft_atol(const char *s);
int		is_number(const char *s);
char	**ft_split(const char *s, char c);
void	free_split(char **tab);

/* -------------------------------- parse ---------------------------------- */

void	parse_args(t_ctx *c, int argc, char **argv);
void	parse_numbers(t_ctx *c, char **tokens);
void	error_exit(t_ctx *c, char **tokens);

/* -------------------------------- stack ---------------------------------- */

void	ctx_init(t_ctx *c);
void	stack_add_bottom(t_ctx *c, int value, char **tokens);
int		is_sorted(t_stack *s);
int		find_min(t_stack *s);
int		find_max(t_stack *s);
int		get_position(t_stack *s, int index);
int		is_rotated_sorted(t_stack *s);
void	stack_index(t_ctx *c);
void	free_stack(t_stack *s);
void	free_all(t_ctx *c);

/* --------------------------------- ops ----------------------------------- */

void	swap_top(t_stack *s);
void	push_top(t_stack *from, t_stack *to);
void	rotate(t_stack *s);
void	reverse_rotate(t_stack *s);
void	record(t_ctx *c, t_op op, char *name);
void	sa(t_ctx *c);
void	sb(t_ctx *c);
void	ss(t_ctx *c);
void	pa(t_ctx *c);
void	pb(t_ctx *c);
void	ra(t_ctx *c);
void	rb(t_ctx *c);
void	rr(t_ctx *c);
void	rra(t_ctx *c);
void	rrb(t_ctx *c);
void	rrr(t_ctx *c);

/* --------------------------------- algo ---------------------------------- */

double	compute_disorder(t_stack *s);
void	sort_2(t_ctx *c);
void	sort_3(t_ctx *c);
void	sort_4(t_ctx *c);
void	sort_5(t_ctx *c);
void	sort_simple(t_ctx *c);
void	sort_medium(t_ctx *c);
void	sort_complex(t_ctx *c);
void	sort_adaptive(t_ctx *c);
void	rotate_a_to_top(t_ctx *c, int pos);
void	rotate_b_to_top(t_ctx *c, int pos);
int		chunk_size(int n);

/* --------------------------------- bench --------------------------------- */

void	print_bench(t_ctx *c);
void	print_percent(double ratio);
char	*strategy_name(t_strategy s);
char	*strategy_class(t_strategy s);
int		total_ops(t_ctx *c);

<<<<<<< HEAD
/* --------------------------------- bonus ------------------------------- */
=======
/* --------------------------------- bonooos ------------------------------- */
>>>>>>> origin/master

void	checker_parse(t_ctx *c, int ac, char **av);
void	checker_result(t_ctx *ctx);
int		read_op_line(char *buf);
void	read_and_exec(t_ctx *c);
int		exec_op(t_ctx *c, const char *line);

#endif
