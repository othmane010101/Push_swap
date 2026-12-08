#include "push_swap.h"

void	error_exit(t_ctx *c, char **tokens)
{
	free_split(tokens);
	free_all(c);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
