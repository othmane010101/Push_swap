/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:27:11 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/13 10:03:29 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sort_small(t_ctx *c)
{
	int	size;

	size = c->a.size;
	if (size > 5)
		return (0);
	c->used = SIMPLE;
	if (is_sorted(&c->a))
		return (1);
	if (size == 2)
		sort_2(c);
	else if (size == 3)
		sort_3(c);
	else if (size == 4)
		sort_4(c);
	else if (size == 5)
		sort_5(c);
	return (1);
}

void	sort_adaptive(t_ctx *c)
{
	if (sort_small(c))
		return ;
	if (c->disorder < 0.2)
		sort_simple(c);
	else if (c->disorder < 0.5)
		sort_medium(c);
	else
		sort_complex(c);
}
