/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:05:26 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 17:05:26 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*get_last(t_stack *stack)
{
	t_stack	*last;

	last = stack;
	if (!stack)
		return (NULL);
	while (last->next)
		last = last->next;
	return (last);
}

t_stack	*get_prev_last(t_stack *stack)
{
	t_stack	*prev_last;

	prev_last = stack;
	while (prev_last->next && prev_last->next->next)
		prev_last = prev_last->next;
	return (prev_last);
}

int	has_duplicate(t_stack *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	print_error_and_exit(void)
{
	write(2, "error\n", 6);
	exit(1);
}
