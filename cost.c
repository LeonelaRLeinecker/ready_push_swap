/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 23:01:18 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 23:17:09 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_cheapest_cost(t_stack *stack_b)
{
	int		cost;
	int		min_cost;
	t_stack	*min;

	min = stack_b;
	while (stack_b)
	{
		cost = ft_abs(stack_b->cost_a) + ft_abs(stack_b->cost_b);
		min_cost = ft_abs(min->cost_a) + ft_abs(min->cost_b);
		if (cost < min_cost)
			min = stack_b;
		stack_b = stack_b->next;
	}
	return (min);
}

static void	move_both(t_stack *n, t_stack **a, t_stack **b)
{
	if (n->cost_a == 0 && n->cost_b == 0)
		pa(a, b);
	else if (n->cost_a < 0 && n->cost_b < 0)
		rrr(a, b);
	else if (n->cost_a > 0 && n->cost_b > 0)
		rr(a, b);
	else if (n->cost_a < 0 && n->cost_b > 0)
	{
		rra(a);
		rb(b);
	}
	else if (n->cost_a > 0 && n->cost_b < 0)
	{
		ra(a);
		rrb(b);
	}
}

static void	move_single(t_stack *n, t_stack **a, t_stack **b)
{
	if (n->cost_a == 0)
	{
		if (n->cost_b < 0)
			rrb(b);
		else
			rb(b);
	}
	else if (n->cost_b == 0)
	{
		if (n->cost_a < 0)
			rra(a);
		else
			ra(a);
	}
}

void	move(t_stack *cheapest_node, t_stack **stack_a, t_stack **stack_b)
{
	move_both(cheapest_node, stack_a, stack_b);
	move_single(cheapest_node, stack_a, stack_b);
}
