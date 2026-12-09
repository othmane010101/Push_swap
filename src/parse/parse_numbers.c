/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:15:28 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/09 08:58:47 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	has_duplicate(t_stack *s, int value)
{
	t_node	*node;

	node = s->top;
	while (node)
	{
		if (node->value == value)
			return (1);
		node = node->next;
	}
	return (0);
}

void	parse_numbers(t_ctx *c, char **tokens)
{
	long	n;
	int		i;

	if (!tokens[0])
		error_exit(c, tokens);
	i = 0;
	while (tokens[i])
	{
		if (!is_number(tokens[i]))
			error_exit(c, tokens);
		n = ft_atol(tokens[i]);
		if (n > INT_MAX || n < INT_MIN)
			error_exit(c, tokens);
		if (has_duplicate(&c->a, (int)n))
			error_exit(c, tokens);
		stack_add_bottom(c, (int)n, tokens);
		i++;
	}
}
