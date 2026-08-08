#include "push_swap.h"

int is_sorted(t_stack *stack)
{
    t_node *aux;

    aux = stack->head;
    while (aux != NULL)
    {
        aux = aux->next;
        if (!(aux->data > aux->next->data))
            return (0);
    }

    return (1);
}