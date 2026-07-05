#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>

typedef struct s_node
{
	int				data;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	int		size;
	t_node	*head;
	t_node	*tail;
}	t_stack;

t_node	*new_node(int value);
void	add_back(t_stack *stack, t_node *new);
void	clear_stack(t_stack *stack);
t_stack	create_stack(int argc, char **argv);

#endif