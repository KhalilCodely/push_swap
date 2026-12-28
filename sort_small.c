/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_ps *ps)
{
	if (ps->a->value > ps->a->next->value)
		sa(ps);
}

void	sort_three(t_ps *ps)
{
	int	v1;
	int	v2;
	int	v3;

	v1 = ps->a->value;
	v2 = ps->a->next->value;
	v3 = ps->a->next->next->value;
	if (v1 > v2 && v1 > v3)
		ra(ps);
	else if (v2 > v1 && v2 > v3)
		rra(ps);
	if (ps->a->value > ps->a->next->value)
		sa(ps);
}

void	move_to_top(t_ps *ps, int pos)
{
	int	i;
	int	size;

	i = 0;
	size = stack_size(ps->a);
	if (pos < 0 || pos >= size)
		return ;
	if (pos <= size / 2)
	{
		while (i < pos)
		{
			ra(ps);
			i++;
		}
	}
	else
	{
		while (i < size - pos)
		{
			rra(ps);
			i++;
		}
	}
}
