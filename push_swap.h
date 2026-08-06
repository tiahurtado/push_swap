/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: efresnil <efresnil@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 16:52:17 by efresnil          #+#    #+#             */
/*   Updated: 2026/08/03 17:55:28 by efresnil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
}	t_stack;

t_node	*new_node(int value);
void	add_back(t_stack *stack, t_node *new);
void	clear_stack(t_stack *stack);
t_stack	create_stack(int argc, char **argv);
int	swap(t_stack *stack);
int ft_atoi(const char *str);
int	rotate(t_stack *stack);


#endif
