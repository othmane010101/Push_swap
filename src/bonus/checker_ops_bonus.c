/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_ops_bonus.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hait-h-m <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 18:10:35 by hait-h-m         #+#    #+#              */
/*   Updated: 2026/12/16 10:06:45 by hait-h-m        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	exec_swap_push(t_ctx *c, const char *line)
{
	if (!ft_strcmp(line, "sa"))
		sa(c);
	else if (!ft_strcmp(line, "ss"))
		ss(c);
	else if (!ft_strcmp(line, "sb"))
		sb(c);
	else if (!ft_strcmp(line, "pa"))
		pa(c);
	else if (!ft_strcmp(line, "pb"))
		pb(c);
	else
		return (0);
	return (1);
}

static int	exec_rotate(t_ctx *c, const char *line)
{
	if (!ft_strcmp(line, "ra"))
		ra(c);
	else if (!ft_strcmp(line, "rrr"))
		rrr(c);
	else if (!ft_strcmp(line, "rrb"))
		rrb(c);
	else if (!ft_strcmp(line, "rra"))
		rra(c);
	else if (!ft_strcmp(line, "rr"))
		rr(c);
	else if (!ft_strcmp(line, "rb"))
		rb(c);
	else
		return (0);
	return (1);
}

int	exec_op(t_ctx *c, const char *line)
{
	if (exec_swap_push(c, line))
		return (1);
	if (exec_rotate(c, line))
		return (1);
	return (0);
}
