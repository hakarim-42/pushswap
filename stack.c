/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcheaib <dcheaib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:59:19 by dcheaib           #+#    #+#             */
/*   Updated: 2026/11/28 14:05:36 by dcheaib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->value = value;
	new->rank = 0;
	new->next = NULL;
	return (new);
}

void	stack_add_top(t_stack *stack, t_node *node)
{
	node->next = stack->top;
	stack->top = node;
	stack->size++;
}

void	stack_add_bottom(t_stack *stack, t_node *node)
{
	t_node	*tmp;

	node->next = NULL;
	if (stack->top == NULL)
		stack->top = node;
	else
	{
		tmp = stack->top;
		while (tmp->next != NULL)
			tmp = tmp->next;
		tmp->next = node;
	}
	stack->size++;
}

void	free_stack(t_stack *stack)
{
	t_node	*tmp;
	t_node	*next;

	tmp = stack->top;
	while (tmp != NULL)
	{
		next = tmp->next;
		free(tmp);
		tmp = next;
	}
	stack->top = NULL;
	stack->size = 0;
}

void	print_stack(t_stack *stack)
{
	t_node	*tmp;

	tmp = stack->top;
	while (tmp != NULL)
	{
		ft_printf("%d", tmp->value);
		tmp = tmp->next;
	}
	ft_printf("\n");
}
