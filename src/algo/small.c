/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   small.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 14:17:27 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 09:15:00 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_ctx *c)
{
	if (c->a.top->index > c->a.top->next->index)
		sa(c);
}

void	sort_3(t_ctx *c)
{
	int	max;

	max = find_max(&c->a);
	if (c->a.top->index == max)
		ra(c);
	else if (c->a.top->next->index == max)
		rra(c);
	if (c->a.top->index > c->a.top->next->index)
		sa(c);
}
