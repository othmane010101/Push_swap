/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:36:23 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/09 16:43:05 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_ctx *c)
{
	swap_top(&c->a);
	record(c, SA, "sa\n");
}

void	sb(t_ctx *c)
{
	swap_top(&c->b);
	record(c, SB, "sb\n");
}

void	ss(t_ctx *c)
{
	swap_top(&c->a);
	swap_top(&c->b);
	record(c, SS, "ss\n");
}
