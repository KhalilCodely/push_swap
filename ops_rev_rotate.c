/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_ps *ps)
{
	if (op_reverse_rotate(&ps->a))
	{
		ps->count[RRA]++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_ps *ps)
{
	if (op_reverse_rotate(&ps->b))
	{
		ps->count[RRB]++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_ps *ps)
{
	if (op_reverse_rotate(&ps->a) | op_reverse_rotate(&ps->b))
	{
		ps->count[RRR]++;
		write(1, "rrr\n", 4);
	}
}
