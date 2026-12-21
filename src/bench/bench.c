/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:37:16 by oerrachi          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/21 16:35:46 by oerrachi         ###   ########.fr       */
=======
/*   Updated: 2026/12/16 09:47:08 by oerrachi         ###   ########.fr       */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*op_name(int i)
{
	char	*names[11];

	names[0] = "sa";
	names[1] = "sb";
	names[2] = "ss";
	names[3] = "pa";
	names[4] = "pb";
	names[5] = "ra";
	names[6] = "rb";
	names[7] = "rr";
	names[8] = "rra";
	names[9] = "rrb";
	names[10] = "rrr";
	return (names[i]);
}

static void	print_counts(t_ctx *c)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		if (i == 0 || i == 5)
			ft_putstr_fd("[bench] ", 2);
		ft_putstr_fd(op_name(i), 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(c->counts[i], 2);
		if (i == 4 || i == 10)
			ft_putstr_fd("\n", 2);
		else
			ft_putstr_fd("  ", 2);
		i++;
	}
}

static void	print_strategy(t_ctx *c)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(strategy_name(c->strategy), 2);
<<<<<<< HEAD
=======
	if (c->strategy == ADAPTIVE)
	{
		ft_putstr_fd(" (", 2);
		ft_putstr_fd(strategy_name(c->used), 2);
		ft_putstr_fd(")", 2);
	}
>>>>>>> origin/master
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(strategy_class(c->used), 2);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_ctx *c)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	print_percent(c->disorder);
	ft_putstr_fd("\n", 2);
	print_strategy(c);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total_ops(c), 2);
	ft_putstr_fd("\n", 2);
	print_counts(c);
}
