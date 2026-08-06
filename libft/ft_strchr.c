/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 12:17:43 by marvin            #+#    #+#             */
/*   Updated: 2026/04/28 12:17:43 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strchr(const char *str, unsigned int c)
{
	int i;

	i = 0;
	while (str [i])
	{
	if (str [i] == (unsigned char)c)
		return ((char *)&str[i]);
		i++;
	}
	if (str [i] == (unsigned char)c)
		return ((char *)&str[i]);
	return (NULL);
}
