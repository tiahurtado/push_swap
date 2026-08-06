/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 18:08:19 by sehurtad          #+#    #+#             */
/*   Updated: 2026/04/30 18:09:57 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

void ft_lstiter(t_list *lst, void (*f)(void *))
{
    t_list *aux;

    aux = (t_list *)lst;
    if (aux && f)
        while (aux)
        {
            f(aux->content);
            aux = aux->next;
        }
}