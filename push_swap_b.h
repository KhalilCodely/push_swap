/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_b.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-mort <bel-mort@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:12:33 by bel-mort          #+#    #+#             */
/*   Updated: 2026/12/24 17:47:15 by bel-mort         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <limits.h>

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}	t_op;

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

typedef struct s_ps
{
	t_stack	*a;
	t_stack	*b;
	int		count[OP_COUNT];
	int		strategy;
	int		bench;
	double	disorder;
}	t_ps;

t_stack	*stack_new(int value);
int		stack_size(t_stack *stk);
void	stack_add_back(t_stack **stk, t_stack *new);
void	stack_free(t_stack **stk);
t_stack	*stack_tail(t_stack *stk);
int		is_sorted(t_stack *stk);
int		op_swap(t_stack *stk);
int		op_push(t_stack **src, t_stack **dst);
int		op_rotate(t_stack **stk);
int		op_reverse_rotate(t_stack **stk);
void	sa(t_ps *ps);
void	sb(t_ps *ps);
void	ss(t_ps *ps);
void	pa(t_ps *ps);
void	pb(t_ps *ps);
void	ra(t_ps *ps);
void	rb(t_ps *ps);
void	rr(t_ps *ps);
void	rra(t_ps *ps);
void	rrb(t_ps *ps);
void	rrr(t_ps *ps);