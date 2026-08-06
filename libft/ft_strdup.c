/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:24:46 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 20:19:52 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	size_t     size;
	size_t     i;
	char    *str;

	size = ft_strlen(s);
	if (size > __SIZE_MAX__)
		return (NULL);
	str = malloc(size * sizeof(char) + 1);
	if (!str)
		return (NULL);
	i = 0;
	while (i < size)
	{
		str [i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
