/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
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
