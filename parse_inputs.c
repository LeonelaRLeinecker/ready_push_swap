/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_inputs.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 19:02:45 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 22:46:08 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	validate_and_store(char *str, int *result, int *k)
{
	long	num;

	if (!is_valid(str))
		return (0);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	result[(*k)++] = (int)num;
	return (1);
}

int	process_inputs(char *arg, int *result, int *k)
{
	int		j;
	int		count;
	char	**inputs;

	count = 0;
	inputs = ft_split(arg, ' ');
	if (!inputs)
		return (0);
	j = 0;
	while (inputs[j])
	{
		if (result && k)
		{
			if (!validate_and_store(inputs[j], result, k))
			{
				write(2, "error\n", 7);
				return (free_all(NULL, inputs, NULL), 0);
			}
		}
		count++;
		j++;
	}
	free_split(inputs);
	return (count);
}

int	size_result(int argc, char **argv)
{
	int	len;
	int	i;
	int	count;

	len = 0;
	i = 1;
	while (i < argc)
	{
		count = process_inputs(argv[i], NULL, NULL);
		if (count < 1)
			return (-1);
		len += count;
		i++;
	}
	return (len);
}

int	*parse_input(int argc, char **argv, int *size)
{
	int	i;
	int	k;
	int	len;
	int	*result;

	len = size_result(argc, argv);
	result = NULL;
	result = ft_calloc(len, sizeof(int));
	if (!result)
		return (NULL);
	i = 1;
	k = 0;
	while (i < argc)
	{
		if (!process_inputs(argv[i], result, &k))
			return (free_all(NULL, NULL, result));
		i++;
	}
	*size = k;
	return (result);
}
