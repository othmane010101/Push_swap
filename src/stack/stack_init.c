/* ************************************************************************** */
/*                                                                            */
<<<<<<< HEAD
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:59:04 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/17 16:39:32 by oerrachi         ###   ########.fr       */
=======
/*                                                       :::      ::::::::    */
/*   stack_init.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/24 12:59:04 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 11:34:17 by hait-h-m        ###   ########.fr        */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ctx_init(t_ctx *c)
{
	int	i;

	c->a.top = NULL;
	c->a.size = 0;
	c->b.top = NULL;
	c->b.size = 0;
	i = 0;
	while (i < 11)
	{
		c->counts[i] = 0;
		i++;
	}
	c->bench = 0;
	c->silent = 0;
	c->strategy = ADAPTIVE;
	c->used = ADAPTIVE;
	c->disorder = 0;
}

static t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	stack_add_bottom(t_ctx *c, int value, char **tokens)
{
	t_node	*node;
	t_node	*last;

	node = new_node(value);
	if (!node)
		error_exit(c, tokens);
	if (!c->a.top)
		c->a.top = node;
	else
	{
		last = c->a.top;
		while (last->next)
			last = last->next;
		last->next = node;
	}
	c->a.size++;
}
