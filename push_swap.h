/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcheaib <dcheaib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:47:10 by dcheaib           #+#    #+#             */
/*   Updated: 2026/11/28 14:06:52 by dcheaib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "printf/ft_printf.h"
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				size;
}					t_stack;

t_node				*new_node(int value);
void				stack_add_top(t_stack *stack, t_node *node);
void				stack_add_bottom(t_stack *stack, t_node *node);
void				free_stack(t_stack *stack);
void				print_stack(t_stack *stack);

#endif
