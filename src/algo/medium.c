/* ************************************************************************** */
/*                                                                            */
<<<<<<< HEAD
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:21:02 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/20 18:00:52 by oerrachi         ###   ########.fr       */
=======
/*                                                       :::      ::::::::    */
/*   medium.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 13:21:02 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 08:48:10 by hait-h-m        ###   ########.fr        */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunks(t_ctx *c, int chunk)
{
	int	pushed;
	int	index;

	pushed = 0;
	while (c->a.size > 0)
	{
		index = c->a.top->index;
		if (index <= pushed)
		{
			pb(c);
			if (c->b.size > 1)
				rb(c);
			pushed++;
		}
		else if (index <= pushed + chunk)
		{
			pb(c);
			pushed++;
		}
		else
			ra(c);
	}
}

static void	pull_back(t_ctx *c)
{
	int	pos;

	while (c->b.size > 0)
	{
		pos = get_position(&c->b, find_max(&c->b));
		rotate_b_to_top(c, pos);
		pa(c);
	}
}

void	sort_medium(t_ctx *c)
{
	c->used = MEDIUM;
	if (is_sorted(&c->a))
		return ;
	push_chunks(c, chunk_size(c->a.size));
	pull_back(c);
}
