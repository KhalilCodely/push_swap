/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_ps *ps)
{
	int	size;

	size = stack_size(ps->a);
	while (size > 3 && !is_sorted(ps->a))
	{
		move_to_top(ps, find_min_pos(ps->a));
		pb(ps);
		size--;
	}
	if (!is_sorted(ps->a))
	{
		if (size == 3)
			sort_three(ps);
		else if (size == 2)
			sort_two(ps);
	}
	while (ps->b)
		pa(ps);
}
