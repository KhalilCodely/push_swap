/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kal-yous <kal-yous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:00:00 by kal-yous          #+#    #+#             */
/*   Updated: 2026/12/28 21:57:38 by kal-yous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int ps_strcmp(char *s1, char *s2)
{
    int i;

    i = 0;
    while (s1[i] || s2[i])
    {
        if (s1[i] != s2[i])
            return (1);
        i++;
    }
    return (0);
}

int is_flag(char *s)
{
    if (ps_strcmp(s, "--simple") == 0)
        return (1);
    if (ps_strcmp(s, "--medium") == 0)
        return (1);
    if (ps_strcmp(s, "--complex") == 0)
        return (1);
    if (ps_strcmp(s, "--adaptive") == 0)
        return (1);
    if (ps_strcmp(s, "--bench") == 0)
        return (1);
    return (0);
}

void parse_flag(t_ps *ps, char *s)
{
    if (ps_strcmp(s, "--simple") == 0)
        ps->strategy = SIMPLE;
    if (ps_strcmp(s, "--medium") == 0)
        ps->strategy = MEDIUM;
    if (ps_strcmp(s, "--complex") == 0)
        ps->strategy = COMPLEX;
    if (ps_strcmp(s, "--adaptive") == 0)
        ps->strategy = ADAPTIVE;
    if (ps_strcmp(s, "--bench") == 0)
        ps->bench = 1;
}
