/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_utils_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 18:10:28 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 10:09:02 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	checker_parse(t_ctx *c, int ac, char **av)
{
	char	**tok;
	int		i;

	i = 1;
	while (i < ac)
	{
		tok = ft_split(av[i], 32);
		if (tok)
		{
			parse_numbers(c, tok);
			free_split(tok);
		}
		else
			error_exit(c, NULL);
		i++;
	}
}

void	checker_result(t_ctx *ctx)
{
	if (is_sorted(&ctx->a) && ctx->b.size == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
}
