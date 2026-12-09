/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_error.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 17:58:28 by oerrachi          #+#    #+#             */
/*   Updated: 2026/12/09 08:44:32 by oerrachi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(t_ctx *c, char **tokens)
{
	free_split(tokens);
	free_all(c);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
