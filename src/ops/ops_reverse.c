/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ops_reverse.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 16:02:10 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 10:36:15 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_ctx *c)
{
	reverse_rotate(&c->a);
	record(c, RRA, "rra\n");
}

void	rrb(t_ctx *c)
{
	reverse_rotate(&c->b);
	record(c, RRB, "rrb\n");
}

void	rrr(t_ctx *c)
{
	reverse_rotate(&c->a);
	reverse_rotate(&c->b);
	record(c, RRR, "rrr\n");
}
