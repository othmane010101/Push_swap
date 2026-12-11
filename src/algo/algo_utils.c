/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:50:22 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/11 11:25:45 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_a_to_top(t_ctx *c, int pos)
{
	int	size;

	size = c->a.size;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(c);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rra(c);
			pos++;
		}
	}
}

void	rotate_b_to_top(t_ctx *c, int pos)
{
	int	size;

	size = c->b.size;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(c);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(c);
			pos++;
		}
	}
}
