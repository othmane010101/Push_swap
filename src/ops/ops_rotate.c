/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:10:08 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/09 16:42:12 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_ctx *c)
{
	rotate(&c->a);
	record(c, RA, "ra\n");
}

void	rb(t_ctx *c)
{
	rotate(&c->b);
	record(c, RB, "rb\n");
}

void	rr(t_ctx *c)
{
	rotate(&c->a);
	rotate(&c->b);
	record(c, RR, "rr\n");
}
