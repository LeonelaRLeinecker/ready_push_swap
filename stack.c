/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 17:45:42 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 17:45:42 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_node(int value)
{
	t_stack	*new;

	new = (t_stack *)malloc(sizeof(t_stack));
	if (!new)
	{
		print_error_and_exit();
		return (NULL);
	}
	new->value = value;
	new->index = -1;
	new->pos = 0;
	new->target_pos = 0;
	new->cost_a = -1;
	new->cost_b = -1;
	new->next = NULL;
	return (new);
}

void	insert_end(t_stack *start, int value)
{
	t_stack	*new;
	t_stack	*temp;

	new = create_node(value);
	if (has_duplicate(start, value))
	{
		print_error_and_exit();
		destroy(&start);
	}
	if (start == NULL)
	{
		start = new;
		return ;
	}
	temp = start;
	while (temp->next != NULL)
		temp = temp->next;
	temp->next = new;
}

t_stack	*create_stack(int size, int *num)
{
	int		i;
	t_stack	*new;

	new = NULL;
	i = 0;
	if (size > 1)
	{
		new = create_node(num[i]);
		i++;
		while (i < size)
		{
			insert_end(new, num[i]);
			i++;
		}
	}
	return (new);
}

void	destroy(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	if (!stack || !*stack)
		return ;
	current = *stack;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	*stack = NULL;
}
