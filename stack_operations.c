/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 18:07:13 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 22:24:56 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_stack_size(t_stack *stack)
{
	int	size;

	if (!stack)
		return (0);
	size = 0;
	while (stack)
	{
		stack = stack->next;
		size++;
	}
	return (size);
}

t_stack	*find_min_value(t_stack *stack)
{
	t_stack	*min;

	min = NULL;
	while (stack)
	{
		if (stack->index == -1 && (!(min) || stack->value < min->value))
			min = stack;
		stack = stack->next;
	}
	return (min);
}

void	accommodate(t_stack **stack_a)
{
	int		size;
	int		cost;
	t_stack	*min_node;

	size = get_stack_size(*stack_a);
	while (!is_sorted(*stack_a))
	{
		min_node = get_min_node(*stack_a);
		cost = get_cost(size, min_node->pos);
		if (cost > 0)
			ra(stack_a);
		else
			rra(stack_a);
	}
}

void	push_only_biggest(t_stack **stack_a, t_stack **stack_b)
{
	int		n;
	int		i;
	int		size;
	t_stack	*temp;

	size = get_stack_size(*stack_a);
	temp = *stack_a;
	n = size / 2;
	i = n;
	while (temp && i > 0)
	{
		if (temp->index <= n)
		{
			temp = temp->next;
			pb(stack_a, stack_b);
			i--;
		}
		else
		{
			temp = temp->next;
			ra(stack_a);
		}
	}
}
