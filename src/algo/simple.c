/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:03:54 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/20 19:02:44 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_ctx *c)
{
	int	pos;

	c->used = SIMPLE;
	while (c->a.size > 1 && !is_sorted(&c->a))
	{
		pos = get_position(&c->a, find_min(&c->a));
		rotate_a_to_top(c, pos);
		pb(c);
	}
	
	while (c->b.size > 0)
		pa(c);
}
