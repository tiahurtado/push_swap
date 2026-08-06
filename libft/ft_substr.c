/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:29:40 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 20:51:27 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "libft.h"

char *ft_substr(char const *s, size_t start, size_t len)
{
    char *str;
    size_t i;
    size_t size_check;

    if (!s)
        return (NULL);
    size_check = ft_strlen(s);
    if (start >= size_check)
    {
        str = malloc(1);
        if (!str)
            return (NULL);
        str[0] = '\0';
        return (str);
    }
    if (size_check - start < len)
        len = size_check - start;
    str = malloc(len + 1);
    if (!str)
        return (NULL);
    i = 0;
    while (i < len)
    {
        str[i] = s[start + i];
        i++;
    }
    str[i] = '\0';
    return (str);
}
/*
int main()
{
	int i = 0;
	char *s = ft_substr("42", 1, 0);
	while(s[i])
		write(1,&s[i++],1);
}
*/