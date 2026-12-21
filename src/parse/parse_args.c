/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:19:27 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/17 16:38:41 by oerrachi         ###   ########.fr       */
=======
/*   By: oerrachi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:19:27 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/16 11:03:45 by oerrachi         ###   ########.fr       */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(t_ctx *c, char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		c->strategy = SIMPLE;
	else if (!ft_strcmp(arg, "--medium"))
		c->strategy = MEDIUM;
	else if (!ft_strcmp(arg, "--complex"))
		c->strategy = COMPLEX;
	else if (!ft_strcmp(arg, "--adaptive"))
		c->strategy = ADAPTIVE;
	else if (!ft_strcmp(arg, "--bench"))
		c->bench = 1;
	else
		return (0);
	return (1);
}

void	parse_args(t_ctx *c, int argc, char **argv)
{
	char	**tokens;
	int		i;

	i = 1;
	while (i < argc)
	{
		if (!set_flag(c, argv[i]))
		{
			tokens = ft_split(argv[i], ' ');
			if (!tokens)
				error_exit(c, NULL);
			parse_numbers(c, tokens);
			free_split(tokens);
		}
		i++;
	}
}
