/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 17:10:14 by sehurtad          #+#    #+#             */
/*   Updated: 2026/08/08 17:19:21 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	reverse_rotate(t_stack *stack)
{
	t_node	*last;
	t_node	*before_last;

	if (!stack || stack->size < 2)
		return (0);
	last = stack->tail;
	before_last = last->prev;
	last->prev = NULL;
	last->next = stack->head;
	stack->head->prev = last;
	stack->head = last;
	stack->tail = before_last;
	stack->tail->next = NULL;
	return (1);
}

int	rra(t_stack *a)
{
	return (reverse_rotate(a));
}

int	rrb(t_stack *b)
{
	return (reverse_rotate(b));
}

void	rrr(t_stack *a, t_stack *b)
{
	reverse_rotate(a);
	reverse_rotate(b);
}
