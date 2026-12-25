/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bel-mort <bel-mort@student.42beirut.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:33:39 by bel-mort          #+#    #+#             */
/*   Updated: 2026/12/25 13:25:57 by bel-mort         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_b.h"

void    stack_printer(t_stack **stk)
{
    t_stack *temp;

    temp = *stk;
    while (temp)
    {
        printf("%d, ", temp->value);
        temp = temp->next;
    }
    printf("\n");
}

int main(int argc, char **argv)
{
    t_stack *x;
    t_ps    my_struct;
    int i;

    if (argc == 1)
        return (0);
    ft_bzero(&my_struct, sizeof(t_ps));
    my_struct.a = stack_new(ft_atoi(argv[1]));
    my_struct.b = NULL;
    i = 2;
    while (i < argc)
    {
        x = stack_new(ft_atoi(argv[i]));
        stack_add_back(&my_struct.a, x);
        i++;
    }

    stack_printer(&my_struct.a);
    sort_simple(&my_struct);
    stack_printer(&my_struct.a);
    stack_free(&my_struct.a);
    stack_free(&my_struct.b);
    return (0);
}