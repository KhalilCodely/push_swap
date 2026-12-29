/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous          #+#    #+#             */
/*   Updated: 2026/12/29 21:48:58 by kal-yous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int count_numbers(int argc, char **argv)
{
	int j;
	int count;

	j = 1;
	count = 0;
	while (j < argc)
	{
		if (!is_flag(argv[j]))
		{
			count += count_words(argv[j], ' ');
		}
		j++;
	}
	return (count);
}

int *check_parsing(int argc, char **argv, int *size)
{
	if (!validate_args(argc, argv))
		error_exit(NULL, NULL);
	int *num;

	*size = count_numbers(argc, argv);
	num = malloc(sizeof(int) * (*size));
	if (!num)
		error_exit(num, NULL);
	fill_number(argc, argv, num);
	if (has_duplicate(num, *size))
	{
		error_exit(num , NULL);
	}
	return num;
}
