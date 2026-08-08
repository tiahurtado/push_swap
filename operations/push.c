/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 18:13:48 by efresnil          #+#    #+#             */
/*   Updated: 2026/08/08 17:18:40 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	push(t_stack *src, t_stack *dst)
{
	t_node	*moving;

	if (!src || !dst || src->size == 0)
		return (0);
	moving = src->head;
	src->head = moving->next;
	if (src->head)
		src->head->prev = NULL;
	else
		src->tail = NULL;
	moving->prev = NULL;
	moving->next = dst->head;
	if (dst->head)
		dst->head->prev = moving;
	else
		dst->tail = moving;
	dst->head = moving;
	src->size--;
	dst->size++;
	return (1);
}

int	pa(t_stack *a, t_stack *b)
{
	return (push(b, a));
}

int	pb(t_stack *a, t_stack *b)
{
	return (push(a, b));
}
