/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 18:13:40 by efresnil          #+#    #+#             */
/*   Updated: 2026/08/08 18:21:31 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	print_stack(char *name, t_stack *stack)
{
	t_node	*current;

	printf("%s (size: %d): ", name, stack->size);
	current = stack->head;
	while (current)
	{
		printf("%d", current->data);
		if (current->next)
			printf(" -> ");
		current = current->next;
	}
	printf("\n");
}

static void	print_stacks(t_stack *a, t_stack *b)
{
	printf("A: ");
	print_stack("", a);
	printf("B: ");
	print_stack("", b);
	printf("\n");
}

static int	check_stack(t_stack *stack, char *name)
{
	t_node	*current;
	int		count;

	current = stack->head;
	count = 0;

	if (stack->head == NULL && stack->tail != NULL)
	{
		printf("ERROR %s: head NULL but tail isn't NULL\n", name);
		return (0);
	}

	if (stack->tail == NULL && stack->head != NULL)
	{
		printf("ERROR %s: tail NULL but head isn't NULL\n", name);
		return (0);
	}

	if (stack->head && stack->head->prev != NULL)
	{
		printf("ERROR %s: head->prev isn't NULL\n", name);
		return (0);
	}

	if (stack->tail && stack->tail->next != NULL)
	{
		printf("ERROR %s: tail->next isn't NULL\n", name);
		return (0);
	}

	while (current)
	{
		if (current->next && current->next->prev != current)
		{
			printf("ERROR %s: broken next/prev link\n", name);
			return (0);
		}
		if (current->prev && current->prev->next != current)
		{
			printf("ERROR %s: broken prev/next link\n", name);
			return (0);
		}
		count++;
		current = current->next;
	}

	if (count != stack->size)
	{
		printf("ERROR %s: size says %d but found %d nodes\n",
			name, stack->size, count);
		return (0);
	}

	if (count > 0)
	{
		current = stack->head;
		while (current->next)
			current = current->next;
		if (current != stack->tail)
		{
			printf("ERROR %s: tail is incorrect\n", name);
			return (0);
		}
	}

	printf("OK %s\n", name);
	return (1);
}

static void	check_both(t_stack *a, t_stack *b)
{
	check_stack(a, "A");
	check_stack(b, "B");
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;

	if (argc < 2)
	{
		printf("Usage: ./push_swap 1 2 3 4 5\n");
		return (1);
	}

	a = create_stack(argc, argv);

	b.head = NULL;
	b.tail = NULL;
	b.size = 0;

	printf("\n========== INITIAL ==========\n");
	print_stacks(&a, &b);
	check_both(&a, &b);
	if (is_sorted(&a))
	{
		printf("si");
	}

	return (0);
}
