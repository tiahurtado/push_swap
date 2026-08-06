/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 17:55:18 by sehurtad          #+#    #+#             */
/*   Updated: 2026/08/06 18:47:16 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->head;
	second = first->next;
	third = second->next;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	first->next = third;
	if (third)
		third->prev = first;
	else
		stack->tail = first;
	stack->head = second;
	return (1);
}

void	sa(t_stack *a)
{
	if (swap(a) == 1)
		write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (swap(b) == 1)
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	int a_swap;
	int	b_swap;

	a_swap = swap(a);
	b_swap = swap(b);
	if (a_swap || b_swap)
		write(1, "ss\n", 3);
}
