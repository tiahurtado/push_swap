/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 17:20:03 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 17:23:20 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

int ft_lstsize(t_list *lst)
{
    int i;
    t_list *aux;

    i = 0;
    aux = lst;
    while (aux)
    {
        i++;
        aux = aux->next;
    }
    return (i);
}
