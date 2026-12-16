/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ops_push.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 15:53:30 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 10:30:09 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_ctx *c)
{
	if (!c->b.top)
		return ;
	push_top(&c->b, &c->a);
	record(c, PA, "pa\n");
}

void	pb(t_ctx *c)
{
	if (!c->a.top)
		return ;
	push_top(&c->a, &c->b);
	record(c, PB, "pb\n");
}
