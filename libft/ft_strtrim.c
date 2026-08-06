/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:59:17 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 19:23:05 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"
#include <stdlib.h>

int ft_isset(const char c, const char *s)
{
    int i;

    i = 0;
    while (s[i])
    {
        if (c == s[i])
            return (1);
        i++;
    }
    return (0);
}

char *ft_strtrim(const char *s1, const char *set)
{
    char *str;
    int i;
    int start;
    int end;

    start = 0;
    end = ft_strlen(s1);
    i = 0;
    if (!set || !s1)
        return NULL;
    while (s1[start] && ft_isset(s1[start], set))
        start++;
    while (end > start && ft_isset(s1[end - 1], set))
        end--;

    str = malloc(sizeof(char) * (end - start + 1));
    if (!str)
        return (NULL);
    if (end - start <= 0)
    {
        str[0] = '\0';
        return (str);
    }

    i = 0;
    while (start < end)
    {
        str[i] = s1[start];
        start++;
        i++;
    }
    str[i] = '\0';
    return (str);
}
/*
int main(void)
{
    char *result;

    // Caso 1: espacios alrededor
    result = ft_strtrim("   hola mundo   ", " ");
    printf("Caso 1: '%s'\n", result);
    free(result);

    // Caso 2: caracteres repetidos del set
    result = ft_strtrim("xxxhola mundoxxx", "x");
    printf("Caso 2: '%s'\n", result);
    free(result);

    // Caso 3: mezcla de caracteres en set
    result = ft_strtrim("abcHolaabc", "abc");
    printf("Caso 3: '%s'\n", result);
    free(result);

    // Caso 4: nada que recortar
    result = ft_strtrim("hola", "x");
    printf("Caso 4: '%s'\n", result);
    free(result);

    // Caso 5: todo se elimina (según tu código devuelve NULL)
    result = ft_strtrim("xxxxx", "x");
    printf("Caso 5: %s\n", result ? result : "NULL");
    if (result)
        free(result);

    // Caso 6: string vacío
    result = ft_strtrim("", "x");
    printf("Caso 6: %s\n", result ? result : "NULL");
    if (result)
        free(result);

    return 0;
}
*/