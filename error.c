/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(int *nums, char **pieces)
{
	free(nums);
	free_split(pieces);
	write(2, "Error\n", 6);
	exit(1);
}
