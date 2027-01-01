/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous          #+#    #+#             */
/*   Updated: 2026/12/28 21:59:10 by kal-yous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>
# include <stdio.h>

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

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategy;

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

/* parsing */
void	check_parsing(int argc, char **argv, t_stack **a);
int		check_digit(char digit);
int		valid_number(char *str);
long	ps_atoi(char *s);
int		has_duplicate(t_stack *a);
int		count_words(char const *str, char sep);
char	**ps_split(char *s, char c);
void	free_split(char **s);
void	error_exit(int *nums, char **pieces);
int		validate_args(int argc, char **argv);
int		fill_number(int argc, char **argv, t_stack **a);
void	parse_flag(t_ps *ps, char *s);
int		is_flag(char *s);

/* stack */
t_stack	*stack_new(int value);
int		stack_size(t_stack *stk);
void	stack_add_back(t_stack **stk, t_stack *new);
void	stack_free(t_stack **stk);
t_stack	*stack_tail(t_stack *stk);
int		is_sorted(t_stack *stk);
void	assign_ranks(t_stack *stk);
int		find_min_pos(t_stack *stk);

/* operations */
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

/* sorting */
double	compute_disorder(t_stack *a);
void	move_to_top(t_ps *ps, int pos);
void	sort_two(t_ps *ps);
void	sort_three(t_ps *ps);
void	sort_simple(t_ps *ps);
void	sort_medium(t_ps *ps);
void	sort_complex(t_ps *ps);
void	sort_adaptive(t_ps *ps);
void	run_strategy(t_ps *ps);

/* utils */
int		ft_atoi(const char *nptr);
void	ft_bzero(void *s, size_t n);
void	stack_printer(t_stack **stk);

#endif
