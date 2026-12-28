/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_new(int value)
{
	t_stack	*new_stack;

	new_stack = malloc(sizeof(t_stack));
	if (!new_stack)
		return (NULL);
	new_stack->value = value;
	new_stack->index = -1;
	new_stack->next = NULL;
	new_stack->prev = NULL;
	return (new_stack);
}

int	stack_size(t_stack *stk)
{
	int	i;

	if (!stk)
		return (0);
	i = 1;
	while (stk->next != NULL)
	{
		i++;
		stk = stk->next;
	}
	return (i);
}

void	stack_add_back(t_stack **stk, t_stack *new)
{
	t_stack	*pointer;

	if (!stk || !new)
		return ;
	if (!*stk)
	{
		*stk = new;
		return ;
	}
	pointer = *stk;
	while (pointer->next != NULL)
		pointer = pointer->next;
	pointer->next = new;
	new->prev = pointer;
}

void	stack_free(t_stack **stk)
{
	t_stack	*temp;

	if (!stk || !*stk)
		return ;
	while (*stk)
	{
		temp = (*stk)->next;
		free(*stk);
		*stk = temp;
	}
	*stk = NULL;
}

t_stack	*stack_tail(t_stack *stk)
{
	while (stk->next != NULL)
		stk = stk->next;
	return (stk);
}
