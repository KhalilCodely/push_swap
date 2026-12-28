/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   op_core.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	op_swap(t_stack *stk)
{
	int	temp;

	if (!stk || !stk->next)
		return (0);
	temp = stk->value;
	stk->value = stk->next->value;
	stk->next->value = temp;
	temp = stk->index;
	stk->index = stk->next->index;
	stk->next->index = temp;
	return (1);
}

int	op_push(t_stack **src, t_stack **dst)
{
	t_stack	*temp;

	if (!src || !*src || !dst)
		return (0);
	temp = (*src)->next;
	(*src)->next = *dst;
	if (*dst)
		(*dst)->prev = *src;
	*dst = *src;
	*src = temp;
	if (*src)
		(*src)->prev = NULL;
	return (1);
}

int	op_rotate(t_stack **stk)
{
	t_stack	*temp_ptr;
	t_stack	*stk_tail;

	if (!stk || !*stk || !(*stk)->next)
		return (0);
	stk_tail = stack_tail(*stk);
	temp_ptr = *stk;
	*stk = (*stk)->next;
	(*stk)->prev = NULL;
	temp_ptr->next = NULL;
	temp_ptr->prev = stk_tail;
	stk_tail->next = temp_ptr;
	return (1);
}

int	op_reverse_rotate(t_stack **stk)
{
	t_stack	*temp_ptr;
	t_stack	*stk_tail;

	if (!stk || !*stk || !(*stk)->next)
		return (0);
	stk_tail = stack_tail(*stk);
	temp_ptr = *stk;
	stk_tail->prev->next = NULL;
	stk_tail->next = temp_ptr;
	temp_ptr->prev = stk_tail;
	stk_tail->prev = NULL;
	*stk = stk_tail;
	return (1);
}
