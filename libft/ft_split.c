/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 18:03:38 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 19:38:12 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static void free_split(char **arr, int i)
{
    while (i >= 0)
    {
        free(arr[i]);
        i--;
    }
    free(arr);
}

const int ft_count_words(char const *s, char c)
{
    int i = 0;
    int count = 0;

    while (s[i])
    {
        while (s[i] == c)
            i++;
        if (s[i])
            count++;
        while (s[i] && s[i] != c)
            i++;
    }
    return (count);
}

static int ft_word_len(const char *s, char c)
{
    int i = 0;

    while (s[i] && s[i] != c)
        i++;
    return i;
}

char **ft_split(char const *s, char c)
{
    char **res;
    int i;
    int j;
    int k;
    int words;

    if (!s)
        return NULL;

    words = ft_count_words(s, c);

    res = malloc(sizeof(char *) * (words + 1));
    if (!res)
        return NULL;
    i = 0;
    k = 0;
    while (i < words)
    {
        j = 0;

        while (s[k] == c)
            k++;

        res[i] = malloc(sizeof(char) * (ft_word_len(&s[k], c) + 1));
        if (!res[i])
        {
            free_split(res, i - 1);
            return NULL;
        }

        while (s[k] && s[k] != c)
            res[i][j++] = s[k++];

        res[i][j] = '\0';
        i++;
    }
    res[i] = NULL;

    return res;
}

#include <stdio.h>

/*int main(void)
{
    char **result;
    int i;

    // Casos de prueba
    char *tests[] = {
        "hola mundo que tal",
        "  hola  mundo  que   tal  ",
        "a,b,c,d,e",
        ",,,a,,b,,c,,,",
        "solo",
        "",
        ",,,,,",
        "split esto es una prueba",
        NULL
    };

    char sep = ' ';

    i = 0;
    while (tests[i])
    {
        printf("\n--- TEST %d: \"%s\" ---\n", i, tests[i]);

        result = ft_split(tests[i], sep);

        if (!result)
        {
            printf("NULL result\n");
            i++;
            continue;
        }

        int j = 0;
        while (result[j])
        {
            printf("word[%d]: %s\n", j, result[j]);
            free(result[j]);
            j++;
        }
        free(result);

        i++;
    }

    return 0;
}
    */