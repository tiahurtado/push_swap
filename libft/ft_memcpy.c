/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 13:29:12 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/22 13:56:09 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void *ft_memcpy(void *dest, const void *src, size_t n)
{
    size_t i;
    char *castdest;
    const unsigned char *castsrc;

    if (!dest && !src)
        return (NULL);
    i = 0;
    castdest = (char *)dest;
    castsrc = (const unsigned char *)src;

    while (n > i)
    {
        castdest[i] = castsrc[i];
        i++;
    }
    return (dest);
}
