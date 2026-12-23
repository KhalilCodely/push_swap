/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_b.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-mort <bel-mort@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 19:12:33 by bel-mort          #+#    #+#             */
/*   Updated: 2026/12/23 19:43:24 by bel-mort         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_struct	*next;
	struct s_struct	*prev;
}		t_stack;

t_stack	*stack_new(int value);
int		stack_size(t_stack *stk);
void	stack_add_back(t_stack **stk, t_stack *new);
void	stack_free(t_stack **stk);
