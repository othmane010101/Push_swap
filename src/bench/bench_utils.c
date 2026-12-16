/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench_utils.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 18:08:45 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 09:53:10 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*strategy_name(t_strategy s)
{
	if (s == SIMPLE)
		return ("Simple");
	if (s == MEDIUM)
		return ("Medium");
	if (s == COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

char	*strategy_class(t_strategy s)
{
	if (s == SIMPLE)
		return ("O(n^2)");
	if (s == MEDIUM)
		return ("O(n*sqrt(n))");
	if (s == COMPLEX)
		return ("O(n log n)");
	return ("adaptive");
}

int	total_ops(t_ctx *c)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total += c->counts[i];
		i++;
	}
	return (total);
}

void	print_percent(double ratio)
{
	long	hundredths;

	hundredths = (long)(ratio * 10000 + 0.5);
	ft_putnbr_fd(hundredths / 100, 2);
	ft_putstr_fd(".", 2);
	if (hundredths % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(hundredths % 100, 2);
	ft_putstr_fd("%", 2);
}
