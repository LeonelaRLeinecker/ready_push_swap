/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 21:58:21 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 21:58:22 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *nptr)
{
	int		i;
	int		sign;
	long	num;

	i = 0;
	sign = 1;
	num = 0;
	while (nptr[i] == ' ' || nptr[i] == '\f' || nptr[i] == '\n'
		|| nptr[i] == '\r' || nptr[i] == '\t' || nptr[i] == '\v')
		i++;
	if (nptr[i] == '-')
	{
		sign = -sign;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (num > INT_MAX || num < INT_MIN)
			return (num);
		num = (num * 10) + (nptr[i] - '0');
		i++;
	}
	return (num * sign);
}

char	**free_split(char **result)
{
	int	i;

	i = 0;
	if (!result)
		return (NULL);
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (NULL);
}
