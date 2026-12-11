/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:17:27 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/11 19:44:48 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_ctx *c)
{
	if (c->a.top->index > c->a.top->next->index)
		sa(c);
}

void	 sort_3(t_ctx *c)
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
