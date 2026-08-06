/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 19:03:34 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 15:29:35 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int get_len(long n)
{
    int len = 0;

    if (n <= 0)
        len = 1;
    while (n != 0)
    {
        n /= 10;
        len++;
    }
    return len;
}

char *ft_itoa(int n)
{
    char *c;
    int len;
    long nbr;

    nbr = n;
    len = get_len(nbr);
    c = malloc(sizeof(char) * (len + 1));
    c[len] = '\0';

    if (!c)
        return (NULL);
    if (nbr < 0)
    {
        c[0] = '-';
        nbr = -nbr;
    }
    if (nbr == 0)
        c[0] = '0';
    while (nbr > 0)
    {
        c[--len] = (nbr % 10) + '0';
        nbr /= 10;
    }

    return (c);
}