/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:05:21 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/11 11:22:59 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ctx	c;

	if (argc < 2)
		return (0);
	ctx_init(&c);
	parse_args(&c, argc, argv);
	stack_index(&c);
	c.disorder = compute_disorder(&c.a);
	if (!is_sorted(&c.a))
	{
		if (c.a.size == 2)
			sort_2(&c);
		else if (c.a.size == 3)
			sort_3(&c);
		else if (c.a.size == 4)
			sort_4(&c);
		else if (c.a.size == 5)
			sort_5(&c);
	}
	free_all(&c);
	return (0);
}

