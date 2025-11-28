/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 22:50:01 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 22:50:01 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*handle_input(int argc, char **argv, int *size)
{
	int	*num;

	num = parse_input(argc, argv, size);
	if (!num)
	{
		free(num);
		exit (1);
	}
	return (num);
}

void	validate_numbers(int *num, int size)
{
	if (is_dup(num, size))
	{
		free(num);
		print_error_and_exit();
	}
	if (inputs_sorted(num, size))
	{
		free(num);
		print_error_and_exit();
	}
}

void	execute_push_swap(t_stack **stack_a, t_stack **stack_b, int *num)
{
	if (!is_sorted(*stack_a))
	{
		assign_index(*stack_a);
		push_swap(stack_a, stack_b);
	}
	free(num);
	destroy(stack_a);
	destroy(stack_b);
}

int	main(int argc, char **argv)
{
	int		size;
	int		*num;
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (argc < 2)
		return (1);
	num = handle_input(argc, argv, &size);
	validate_numbers(num, size);
	stack_a = create_stack(size, num);
	stack_b = NULL;
	execute_push_swap(&stack_a, &stack_b, num);
	return (0);
}
