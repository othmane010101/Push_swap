/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_bonus.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 18:09:53 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 09:58:19 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_ctx	ctx;

	if (ac >= 2)
	{
		ctx_init(&ctx);
		ctx.silent = 1;
		checker_parse(&ctx, ac, av);
		read_and_exec(&ctx);
		checker_result(&ctx);
		free_all(&ctx);
	}
	return (0);
}
