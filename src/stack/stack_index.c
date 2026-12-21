/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_index.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:32:19 by oerrachi          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/17 16:25:32 by oerrachi         ###   ########.fr       */
=======
/*   Updated: 2026/12/16 11:32:55 by oerrachi         ###   ########.fr       */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_smaller(t_stack *s, int value)
{
	t_node	*node;
	int		count;

	node = s->top;
	count = 0;
	while (node)
	{
		if (node->value < value)
			count++;
		node = node->next;
	}
	return (count);
}

void	stack_index(t_ctx *c)
{
	t_node	*node;

	node = c->a.top;
	while (node)
	{
		node->index = count_smaller(&c->a, node->value);
		node = node->next;
	}
}
