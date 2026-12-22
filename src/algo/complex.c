/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:21:23 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/22 16:07:33 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	small_than_5(t_ctx *c)
{
	if (c->a.size == 5)
		sort_5(c);
	else if (c->a.size == 4)
		sort_4(c);
	else if (c->a.size == 3)
		sort_3(c);
	else
		sort_2(c);
}

static int	max_bits(int size)
{
	int	bits;
	int	max_index;

	max_index = size - 1;
	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_ctx *c, int bit, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (((c->a.top->index >> bit) & 1) == 0)
			pb(c);
		else
			ra(c);
		i++;
	}
	while (c->b.size > 0)
		pa(c);
}

void	sort_complex(t_ctx *c)
{
	int	size;
	int	bits;
	int	bit;

	c->used = COMPLEX;
	size = c->a.size;
	bits = max_bits(size);
	bit = 0;
	if (c->a.size <= 5)
	{
		small_than_5(c);
		return ;
	}
	while (bit < bits && !is_sorted(&c->a))
	{
		radix_pass(c, bit, size);
		bit++;
	}
}
