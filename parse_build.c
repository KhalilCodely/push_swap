/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_build.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous          #+#    #+#             */
/*   Updated: 2026/12/30 20:16:40 by kal-yous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int check_pieces(char **pieces)
{
    int i;
    long value;

    i = 0;
    value = 0;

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

int validate_args(int argc, char **argv)
{
    int i;
    char **pieces;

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

void	fill_number(int argc, char **argv, int *num)
{
	int		i;
	int		index;
	int		k;
	char	**pieces;

	i = 1;
	index = 0;
	while (i < argc)
	{
		if (!is_flag(argv[i]))
		{
			pieces = ps_split(argv[i], ' ');
			k = 0;
			while (pieces[k])
			{
				num[index] = ps_atoi(pieces[k]);
				index++;
				k++;
			}
			free_split(pieces);
		}
		i++;
	}
}
