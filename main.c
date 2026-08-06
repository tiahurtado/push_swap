/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 18:13:40 by efresnil          #+#    #+#             */
/*   Updated: 2026/08/06 19:05:41 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_stack(t_stack *stack)
{
	t_node	*current;

	current = stack->head;
	printf("Stack (%d): ", stack->size);
	while (current)
	{
		printf("%d ", current->data);
		current = current->next;
	}
	printf("\n");
}

int	main(int argc, char **argv)
{
	t_stack	stack;

	if (argc < 2)
	{
		printf("NULL");
		return (1);
	}
	stack = create_stack(argc, argv);

	printf("Antes de sa:\n");
	print_stack(&stack);

	swap(&stack);

	printf("Después de sa:\n");
	print_stack(&stack);

	printf("Antes de ra:\n");
	print_stack(&stack);

	rotate(&stack);

	printf("Después de ra:\n");
	print_stack(&stack);

	clear_stack(&stack);
	return (0);
}
