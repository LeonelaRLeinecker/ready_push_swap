/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 23:11:20 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 23:14:44 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_cost(int size, int pos)
{
	int	cost;

	if (pos <= size / 2)
		cost = pos;
	else
		cost = -(size - pos);
	return (cost);
}

void	assign_cost(t_stack *stack_a, t_stack *stack_b)
{
	int	stack_a_size;
	int	stack_b_size;

	stack_a_size = get_stack_size(stack_a);
	stack_b_size = get_stack_size(stack_b);
	while (stack_b)
	{
		stack_b->cost_b = get_cost(stack_b_size, stack_b->pos);
		stack_b->cost_a = get_cost(stack_a_size, stack_b->target_pos);
		stack_b = stack_b->next;
	}
}

int	ft_abs(int cost)
{
	if (cost < 0)
		return (-1 * cost);
	return (cost);
}
