/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_read_bonus.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 18:09:48 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 10:07:57 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	read_op_line(char *buf)
{
	char	ch;
	ssize_t	bytes;
	int		i;

	i = 0;
	bytes = read(0, &ch, 1);
	while (bytes > 0)
	{
		if (ch == 10)
		{
			buf[i] = '\0';
			return (1);
		}
		if (i >= 3)
			return (-1);
		buf[i++] = ch;
		bytes = read(0, &ch, 1);
	}
	if (bytes < 0 || i > 0)
		return (-1);
	return (0);
}

void	read_and_exec(t_ctx *c)
{
	char	buffer[4];
	int		elwad3ya;

	elwad3ya = read_op_line(buffer);
	while (elwad3ya == ZWINA)
	{
		if (!exec_op(c, buffer))
			error_exit(c, NULL);
		elwad3ya = read_op_line(buffer);
	}
	if (elwad3ya == AAYANA)
		error_exit(c, NULL);
}
