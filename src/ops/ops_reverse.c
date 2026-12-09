/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_reverse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:02:10 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/09 16:41:39 by oerrachi         ###   ########.fr       */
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
