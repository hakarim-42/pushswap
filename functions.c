/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakarim <hakarim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:35:14 by hakarim           #+#    #+#             */
/*   Updated: 2026/11/28 17:01:14 by hakarim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **stack_a, int flag)
{
	t_node	*first;
	t_node	*second;

	first = (*stack_a)->top;
	if (!first || !first->next)
		return ;
	second = first->next;
	first->next = second->next;
	second->next = first;
	(*stack_a)->top = second;
	if (!flag)
		ft_printf("sa\n");
}

void	sb(t_stack **stack_b, int flag)
{
	t_node	*first;
	t_node	*second;

	first = (*stack_b)->top;
	if (!first || !first->next)
		return ;
	second = first->next;
	first->next = second->next;
	second->next = first;
	(*stack_b)->top = second;
	if (!flag)
		ft_printf("sb\n");
}

void	ss(t_stack **stack_a, t_stack **stack_b)
{
	sa(stack_a, 1);
	sb(stack_b, 1);
	ft_printf("ss\n");
}

void	pa(t_stack **stack_a, t_stack **stack_b)
{
	t_node	*top_of_a;
	t_node	*top_of_b;
	t_node	*new;

	top_of_a = (*stack_a)->top;
	top_of_b = (*stack_b)->top;
	if (!top_of_b)
		return ;
	new = new_node(top_of_b->value);
	stack_add_top(&(stack_a), new);
	(**stack_b).top = (**stack_b).top->next;
	free(top_of_a);
	ft_printf("pa\n");
}

void	pb(t_stack **stack_a, t_stack **stack_b)
{
	t_node	*top_of_a;
	t_node	*top_of_b;
	t_node	*new;

	top_of_a = (*stack_a)->top;
	top_of_b = (*stack_b)->top;
	if (!top_of_a)
		return ;
	new = new_node(top_of_a->value);
	stack_add_top(&(stack_b), new);
	(**stack_a).top = (**stack_a).top->next;
	free(top_of_b);
	ft_printf("pb\n");
}
