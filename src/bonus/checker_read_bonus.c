/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_read_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:09:48 by hait-h-m          #+#    #+#             */
/*   Updated: 2026/12/16 14:34:54 by oerrachi         ###   ########.fr       */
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
	int		status;

	status = read_op_line(buffer);
	while (status == 1)
	{
		if (!exec_op(c, buffer))
			error_exit(c, NULL);
		status = read_op_line(buffer);
	}
	if (status == -1)
		error_exit(c, NULL);
}
