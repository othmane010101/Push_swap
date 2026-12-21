/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:49:24 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/21 17:01:11 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	run_strategy(t_ctx *c)
{
	if (c->strategy == SIMPLE)
		sort_simple(c);
	else if (c->strategy == MEDIUM)
		sort_medium(c);
	else if (c->strategy == COMPLEX)
		sort_complex(c);
	else
		sort_adaptive(c);
}

int	main(int argc, char **argv)
{
	t_ctx	c;
	t_node	*node;
	
	if (argc < 2)
		return (0);
	ctx_init(&c);
	parse_args(&c, argc, argv);
	if (c.a.size == 0)
	{
		free_all(&c);
		return (0);
	}
	c.disorder = compute_disorder(&c.a);
	stack_index(&c);
	run_strategy(&c);
	if (c.bench)
		print_bench(&c);
	node = c.a.top;
	while (node)
	{
		printf("%d\n", node->value);
		node = node->next;
	}
	free_all(&c);
	return (0);
}
