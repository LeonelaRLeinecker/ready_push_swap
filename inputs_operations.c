/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inputs_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 18:49:07 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 23:20:26 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	inputs_sorted(int *list, int size)
{
	int	i;

	i = 0;
	while (list[i] && i < size)
	{
		if (list[i] > list[i + 1])
			return (0);
		i++;
	}
	return (1);
}

int	is_dup(int *list, int size)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (list[i] && i < size)
	{
		j = i + 1;
		while (list[j] && j < size)
		{
			if (list[j] == list[i])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	is_valid(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

void	*free_all(char *s1, char **s2, int *num)
{
	if (s1)
		free(s1);
	if (s2)
		free_split(s2);
	if (num)
		free(num);
	return (NULL);
}
