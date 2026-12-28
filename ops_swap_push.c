/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   ops_swap_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_ps *ps)
{
	if (op_swap(ps->a))
	{
		ps->count[SA]++;
		write(1, "sa\n", 3);
	}
}

void	sb(t_ps *ps)
{
	if (op_swap(ps->b))
	{
		ps->count[SB]++;
		write(1, "sb\n", 3);
	}
}

void	ss(t_ps *ps)
{
	if (op_swap(ps->a) | op_swap(ps->b))
	{
		ps->count[SS]++;
		write(1, "ss\n", 3);
	}
}

void	pa(t_ps *ps)
{
	if (op_push(&ps->b, &ps->a))
	{
		ps->count[PA]++;
		write(1, "pa\n", 3);
	}
}

void	pb(t_ps *ps)
{
	if (op_push(&ps->a, &ps->b))
	{
		ps->count[PB]++;
		write(1, "pb\n", 3);
	}
}
