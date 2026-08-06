/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_create.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sehurtad <sehurtad@student.42barcelona.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 18:07:04 by sehurtad          #+#    #+#             */
/*   Updated: 2026/07/27 18:07:04 by sehurtad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node *new_node(int value)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if (!node)
        return (NULL);
    node->data = value;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}

t_stack create_stack(int argc, char *argv[])
{
    t_stack stack;
    t_node *new;
    int i;

    stack.head = NULL;
    stack.tail = NULL;
    stack.size = 0;
    i = 1;
    while (i < argc)
    {
        new = new_node(ft_atoi(argv[i]));
        if (!new)
            break;
        add_back(&stack, new);
        i++;
    }
    return (stack);
}



void clear_stack(t_stack *stack)
{
    t_node *tmp;

    while (stack->head)
    {
        tmp = stack->head;
        stack->head = stack->head->next;
        free(tmp);
    }
    stack->tail = NULL;
    stack->size = 0;
}

void add_back(t_stack *stack, t_node *new)
{
    t_node *last;

    if (!stack || !new)
        return;
    if (stack->head == NULL)
    {
        stack->head = new;
        stack->tail = new;
        stack->size++;
        return;
    }
    last = stack->tail;
    last->next = new;
    new->prev = last;
    stack->tail = new;
    stack->size++;
}