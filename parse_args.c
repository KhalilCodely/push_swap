/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous          #+#    #+#             */
/*   Updated: 2027/01/01 19:59:46 by kal-yous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	check_parsing(int argc, char **argv, t_stack **a)
{
	if (!validate_args(argc, argv))
	{
		error_exit(NULL, NULL);
	}
	if (!fill_number(argc, argv, a))
	{
		stack_free(a);
		error_exit(NULL, NULL);
	}
	if (has_duplicate(*a))
	{
		stack_free(a);
		error_exit(NULL, NULL);
	}
}
