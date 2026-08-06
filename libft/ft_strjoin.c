/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:36:10 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/29 19:12:38 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char *ft_strjoin(char const *s1, char const *s2)
{
	char *str;
	int size1;
	int size2;
	int i;
	int j;

	if (!s1 || !s2)
		return (NULL);

	size1 = ft_strlen(s1);
	size2 = ft_strlen(s2);

	str = malloc((size1 + size2 + 1));
	if (!str)
		return (NULL);

	i = 0;
	while (i < size1)
	{
		str[i] = s1[i];
		i++;
	}
	j = 0;
	while (j < size2)
	{
		str[i + j] = s2[j];
		j++;
	}
	str[i + j] = '\0';
	return (str);
}
