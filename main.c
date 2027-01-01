/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42beirut.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous        #+#    #+#               */
/*   Updated: 2026/12/28 12:00:00 by kal-yous       ###   ########.fr         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_printer(t_stack **stk)
{
	t_stack	*temp;

	temp = *stk;
	while (temp)
	{
		printf("%d, ", temp->value);
		temp = temp->next;
	}
	printf("\n");
}

int	main(int argc, char **argv)
{
	t_ps	my_struct;
	int		i;

	if (argc == 1)
		return (0);
	ft_bzero(&my_struct, sizeof(t_ps));
	i = 1;
	while (i < argc)
	{
		if (is_flag(argv[i]))
			parse_flag(&my_struct, argv[i]);
		i++;
	}
	check_parsing(argc, argv, &my_struct.a);
	stack_printer(&my_struct.a);
	run_strategy(&my_struct);
	stack_printer(&my_struct.a);
	stack_free(&my_struct.a);
	stack_free(&my_struct.b);
	return (0);
}
