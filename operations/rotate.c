/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 18:33:32 by sehurtad          #+#    #+#             */
/*   Updated: 2026/08/06 19:07:11 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate(t_stack *stack)
{
	t_node	*first;
    t_node *last;

    first = stack->head;
    last = stack->tail;

    stack->head = last;
    last->next = stack->head->next;
    stack->tail = first;
    first->next = stack->tail->next;


	if (!stack || stack->size < 2)
		return (0);
	
	return (1);
}