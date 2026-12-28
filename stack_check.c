/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   stack_check.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stk)
{
	while (stk && stk->next)
	{
		if (stk->value > stk->next->value)
			return (0);
		stk = stk->next;
	}
	return (1);
}

void	assign_ranks(t_stack *stk)
{
	t_stack	*temp_pointer;
	t_stack	*head_pointer;

	temp_pointer = stk;
	head_pointer = stk;
	while (stk)
	{
		stk->index = 0;
		while (temp_pointer)
		{
			if (stk->value > temp_pointer->value)
				stk->index++;
			temp_pointer = temp_pointer->next;
		}
		temp_pointer = head_pointer;
		stk = stk->next;
	}
}

int	find_min_pos(t_stack *stk)
{
	int		min_val;
	int		min_pos;
	int		i;
	t_stack	*temp;

	if (!stk)
		return (-1);
	temp = stk;
	min_val = temp->value;
	min_pos = 0;
	i = 0;
	while (temp)
	{
		if (temp->value < min_val)
		{
			min_val = temp->value;
			min_pos = i;
		}
		temp = temp->next;
		i++;
	}
	return (min_pos);
}
