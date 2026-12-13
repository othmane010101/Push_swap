/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:14:24 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/13 14:21:03 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *s)
{
	t_node	*node;

	node = s->top;
	while (node && node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

int	find_min(t_stack *s)
{
	t_node	*node;
	int		min;

	if (!s->top)
		return (-1);
	min = s->top->index;
	node = s->top->next;
	while (node)
	{
		if (node->index < min)
			min = node->index;
		node = node->next;
	}
	return (min);
}

int	find_max(t_stack *s)
{
	t_node	*node;
	int		max;

	if (!s->top)
		return (-1);
	max = s->top->index;
	node = s->top->next;
	while (node)
	{
		if (node->index > max)
			max = node->index;
		node = node->next;
	}
	return (max);
}

int	get_position(t_stack *s, int index)
{
	t_node	*node;
	int		pos;

	node = s->top;
	pos = 0;
	while (node)
	{
		if (node->index == index)
			return (pos);
		pos++;
		node = node->next;
	}
	return (-1);
}

int	is_rotated_sorted(t_stack *s)
{
	t_node	*node;
	int		descents;

	if (s->size < 2)
		return (1);
	descents = 0;
	node = s->top;
	while (node->next)
	{
		if (node->value > node->next->value)
			descents++;
		node = node->next;
	}
	if (node->value > s->top->value)
		descents++;
	return (descents == 1);
}
