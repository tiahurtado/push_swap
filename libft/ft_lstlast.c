/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 17:23:59 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 17:24:50 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

t_list *ft_lstlast(t_list *lst)
{
    if (!lst)
		return 0;
	while (lst->next)
		lst = lst->next;
	return (lst);
}