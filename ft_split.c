/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/03 19:25:18 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 22:59:54 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sep_count(char const *s, char c)
{
	int	i;
	int	count;
	int	flag;

	i = 0;
	flag = 1;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && flag != 0)
		{
			flag = 0;
			count++;
		}
		if (s[i] == c)
			flag = 1;
		i++;
	}
	return (count);
}

static int	ft_word_size(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	**create_memory(char const *s, int size)
{
	char	**result;

	if (!s)
		return (NULL);
	result = (char **)ft_calloc(sizeof(char *), size + 1);
	if (!result)
	{
		free(result);
		return (NULL);
	}
	return (result);
}

char	**ft_split(char const *s, char c)
{
	int		start;
	int		f_copied;
	int		string_size;
	int		sep;
	char	**result;

	start = 0;
	f_copied = (-1);
	sep = ft_sep_count(s, c);
	result = create_memory(s, sep);
	if (!result)
		return (free_split(result));
	while (++f_copied < sep)
	{
		while (s[start] == c)
			start++;
		string_size = ft_word_size(&s[start], c);
		result[f_copied] = ft_substr(s, (unsigned int)start, string_size);
		if (!result[f_copied])
			return (free_split(result));
		start += string_size;
	}
	return (result);
}
