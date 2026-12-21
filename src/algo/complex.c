/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:21:23 by oerrachi          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/21 10:36:52 by oerrachi         ###   ########.fr       */
=======
/*   Updated: 2026/12/16 08:38:50 by oerrachi         ###   ########.fr       */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
<<<<<<< HEAD
		if (((c->a.top->index >> bit) & 1) == 0) 
=======
		if (((c->a.top->index >> bit) & 1) == 0)
>>>>>>> origin/master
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
	while (bit < bits && !is_sorted(&c->a))
	{
		radix_pass(c, bit, size);
		bit++;
	}
}
