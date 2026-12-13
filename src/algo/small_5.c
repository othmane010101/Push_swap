/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_5.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:08:11 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/13 11:50:44 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_min_to_b(t_ctx *c)
{
	int	pos;

	pos = get_position(&c->a, find_min(&c->a));
	rotate_a_to_top(c, pos);
	//if (!is_)
	pb(c);
}

void	sort_4(t_ctx *c)
{
	push_min_to_b(c);
	sort_3(c);
	pa(c);
}

void	sort_5(t_ctx *c)
{
	push_min_to_b(c);
	push_min_to_b(c);
	sort_3(c);
	pa(c);
	pa(c);
}