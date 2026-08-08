/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 18:33:32 by sehurtad          #+#    #+#             */
/*   Updated: 2026/08/08 17:19:47 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	rotate(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->head;
	second = first->next;
	last = stack->tail;
	stack->head = second;
	second->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	stack->tail = first;
	return (1);
}

int	ra(t_stack *a)
{
	return (rotate(a));
}

int	rb(t_stack *b)
{
	return (rotate(b));
}

void	rr(t_stack *a, t_stack *b)
{
	int	a_rotate;
	int	b_rotate;

	a_rotate = rotate(a);
	b_rotate = rotate(b);
	if (a_rotate || b_rotate)
		write(1, "rr\n", 3);
}
