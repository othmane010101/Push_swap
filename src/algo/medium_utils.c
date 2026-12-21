/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oerrachi <oerrachi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:27:29 by oerrachi          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/19 20:45:17 by oerrachi         ###   ########.fr       */
=======
/*   Updated: 2026/12/16 08:51:37 by oerrachi         ###   ########.fr       */
>>>>>>> origin/master
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunk_size(int n)
{
	int	root;

	root = 1;
	while (root * root < n)
		root++;
	return (root + root / 2);
}
