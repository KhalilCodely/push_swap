/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_numbers(int argc, char **argv)
{
	int	j;
	int	count;

	j = 1;
	count = 0;
	while (j < argc)
	{
		count += count_words(argv[j], ' ');
		j++;
	}
	return (count);
}

int	*check_parsing(int argc, char **argv, int *size)
{
	*size = count_numbers(argc, argv);
	return (NULL);
}
