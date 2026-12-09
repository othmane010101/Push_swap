/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:06:32 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/09 18:31:20 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *s)
{
	t_node	*next;

	while (s->top)
	{
		next = s->top->next;
		free(s->top);
		s->top = next;
	}
	s->size = 0;
}

void	free_all(t_ctx *c)
{
	free_stack(&c->a);
	free_stack(&c->b);
}
