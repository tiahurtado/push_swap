/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 18:13:48 by efresnil          #+#    #+#             */
/*   Updated: 2026/08/06 18:33:23 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	push(t_stack *src, t_stack *dst)
{
	t_node *moving;

	if (!src || src->size == 0)
		return (0);
	moving = src->head;
	src->head = moving->next;
	if (dst->head)
		dst->head->prev = moving;
	moving->next = dst->head;
	moving->prev = NULL;
	dst->head = moving;
	if (dst->tail == NULL)
		dst->tail = moving;
	src->size--;
	dst->size++;
	return (1);
}
