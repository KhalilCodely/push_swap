/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_ps *ps)
{
	if (op_rotate(&ps->a))
	{
		ps->count[RA]++;
		write(1, "ra\n", 3);
	}
}

void	rb(t_ps *ps)
{
	if (op_rotate(&ps->b))
	{
		ps->count[RB]++;
		write(1, "rb\n", 3);
	}
}

void	rr(t_ps *ps)
{
	if (op_rotate(&ps->a) | op_rotate(&ps->b))
	{
		ps->count[RR]++;
		write(1, "rr\n", 3);
	}
}
