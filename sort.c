/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:19:14 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 17:19:14 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	if (!stack)
		return (0);
	while (stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	push_swap_3(t_stack **stack_a)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*third;

	first = (*stack_a);
	second = first->next;
	third = second->next;
	if (!third)
	{
		if (first > second)
			sa(stack_a);
		return ;
	}
	if (first->index > second->index && first->index > third->index)
		ra(stack_a);
	else if (second->index > first->index && second->index > third->index)
		rra(stack_a);
	first = (*stack_a);
	second = first->next;
	third = second->next;
	if (first->index > second->index)
		sa(stack_a);
}

void	push_all_except_three(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	push_only_biggest(stack_a, stack_b);
	size = get_stack_size(*stack_a);
	while (size > 3)
	{
		pb(stack_a, stack_b);
		size--;
	}
}

void	push_swap_n(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest_node;

	push_all_except_three(stack_a, stack_b);
	push_swap_3(stack_a);
	while (*stack_b)
	{
		assign_position(*stack_a);
		assign_position(*stack_b);
		assign_target_pos(*stack_a, *stack_b);
		assign_cost(*stack_a, *stack_b);
		cheapest_node = find_cheapest_cost(*stack_b);
		move(cheapest_node, stack_a, stack_b);
	}
	accommodate(stack_a);
}

void	push_swap(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	size = get_stack_size(*stack_a);
	if (size == 1)
		return ;
	else if (size == 2)
	{
		if (!is_sorted(*stack_a))
			sa(stack_a);
	}
	else if (size == 3)
		push_swap_3(stack_a);
	else
		push_swap_n(stack_a, stack_b);
}
