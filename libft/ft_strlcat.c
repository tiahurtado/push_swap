/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 12:00:54 by marvin            #+#    #+#             */
/*   Updated: 2026/04/28 12:00:54 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

int	ft_strlcat ( char *dst , const char *src , size_t size )
{
	int i;
	int dest_size;

	dest_size = ft_strlen(dst);
	if (size <= dest_size)
		return (size + ft_strlen(src));
	if(dest_size == size)
		return (size + ft_strlen(src));
	i = 0;
	while (src[i] && size - 1 > (dest_size + i))
	{
		dst [dest_size + i] = src[i];
		i++;
	}
	dst[dest_size + i] = '\0';
	return(ft_strlen(src) + dest_size);
}
