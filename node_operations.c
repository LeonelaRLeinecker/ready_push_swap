/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:53:35 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 22:49:41 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *stack)
{
	int		i;
	int		size;
	t_stack	*min;

	i = 1;
	size = get_stack_size(stack);
	while (i <= size)
	{
		min = find_min_value(stack);
		if (!min)
			break ;
		min->index = i;
		i++;
	}
}

void	assign_position(t_stack *stack)
{
	int	pos;

	if (!stack)
		return ;
	pos = 0;
	while (stack)
	{
		stack->pos = pos;
		pos++;
		stack = stack->next;
	}
}

t_stack	*get_min_node(t_stack *stack)
{
	t_stack	*min_node;

	min_node = stack;
	while (stack)
	{
		if (stack->index < min_node->index)
			min_node = stack;
		stack = stack->next;
	}
	return (min_node);
}

int	get_target_position(t_stack *stack, int index)
{
	int		target_index;
	int		target_pos;
	t_stack	*min_node;

	target_index = __INT_MAX__;
	min_node = get_min_node(stack);
	if (index < min_node->index)
		return (min_node->pos);
	target_pos = min_node->pos;
	while (stack)
	{
		if (stack->index > index && stack->index < target_index)
		{
			target_index = stack->index;
			target_pos = stack->pos;
		}
		stack = stack->next;
	}
	return (target_pos);
}

void	assign_target_pos(t_stack *stack_a, t_stack *stack_b)
{
	while (stack_b)
	{
		stack_b->target_pos = get_target_position(stack_a, stack_b->index);
		stack_b = stack_b->next;
	}
}
