/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations_b.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-mort <bel-mort@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:20:20 by bel-mort          #+#    #+#             */
/*   Updated: 2026/12/25 13:34:38 by bel-mort         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_b.h"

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

t_stack	*stack_tail(t_stack *stk)
{
	while (stk->next != NULL)
		stk = stk->next;
	return (stk);
}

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

int		op_push(t_stack **src, t_stack **dst)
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

int		op_rotate(t_stack **stk)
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

int		op_reverse_rotate(t_stack **stk)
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

///////////////////////////////////////////////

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

//////////////////////////////////////////////////////////////////

void	sort_two(t_ps *ps)
{
	if (ps->a->value > ps->a->next->value)
		sa(ps);
}

void	sort_three(t_ps *ps)
{
	int	v1;
	int	v2;
	int v3;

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

int	ft_atoi(const char *nptr)
{
	int		i;
	long	return_int;
	int		sign;
	int		digit;

	i = 0;
	sign = 1;
	return_int = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		digit = nptr[i] - '0';
		return_int = return_int * 10 + digit;
		i++;
	}
	return (return_int * sign);
}

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*p;
	size_t			i;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}


double compute_disorder(t_stack *a)
{
	int		mistakes;
	int		total_pairs;
	t_stack	*a1;
	t_stack	*a2;

	if (!a || !a->next)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	a1 = a;
	while (a1)
	{
		a2 = a1->next;
		while (a2)
		{
			total_pairs += 1;
			if (a1->value > a2->value)
				mistakes += 1;
			a2 = a2->next;
		}
		a1 = a1->next;
	}
	return ((double)mistakes / total_pairs);
}

