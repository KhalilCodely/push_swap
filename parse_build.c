/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_build.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous          #+#    #+#             */
/*   Updated: 2027/01/01 19:58:46 by kal-yous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_pieces(char **pieces)
{
	int		i;
	long	value;

	i = 0;
	value = 0;
	if (pieces[0] == NULL)
		return (0);
	while (pieces[i])
	{
		if (!valid_number(pieces[i]))
			return (0);
		value = ps_atoi(pieces[i]);
		if (value < INT_MIN || value > INT_MAX)
			return (0);
		i++;
	}
	return (1);
}

int	validate_args(int argc, char **argv)
{
	int		i;
	char	**pieces;

	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			pieces = ps_split(argv[i], ' ');
			if (!pieces)
				return (0);
			if (!check_pieces(pieces))
			{
				free_split(pieces);
				return (0);
			}
			free_split(pieces);
		}
		i++;
	}
	return (1);
}

static int	add_pieces(char **pieces, t_stack **a)
{
	int		i;
	t_stack	*node;

	i = 0;
	while (pieces[i])
	{
		node = stack_new(ps_atoi(pieces[i]));
		if (!node)
			return (0);
		stack_add_back(a, node);
		i++;
	}
	return (1);
}

int	fill_number(int argc, char **argv, t_stack **a)
{
	int		i;
	char	**pieces;

	i = 1;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			pieces = ps_split(argv[i], ' ');
			if (!pieces)
				return (0);
			if (!add_pieces(pieces, a))
			{
				free_split(pieces);
				return (0);
			}
			free_split(pieces);
		}
		i++;
	}
	return (1);
}
