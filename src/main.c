/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 11:49:24 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/21 17:10:11 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	free_all(&c);
	return (0);
}
