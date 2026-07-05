/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 11:43:41 by sehurtad          #+#    #+#             */
/*   Updated: 2026/07/05 11:43:41 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

Stack create_stack(int argc, char *argv[])
{
    t_stack	stack;
	t_node	*new;
	int		i;

	stack.head = NULL;
	stack.tail = NULL;
	stack.size = 0;
	i = 1;
	while (i < argc)
	{
		new = new_node(ft_atoi(argv[i]));
		if (!new)
			break ;
		add_back(&stack, new);
		i++;
	}
	return (stack);
}

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->data = value;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	clear_stack(t_stack *stack)
{
	t_node	*tmp;

	while (stack->head)
	{
		tmp = stack->head;
		stack->head = stack->head->next;
		free(tmp);
	}
	stack->tail = NULL;
	stack->size = 0;
}