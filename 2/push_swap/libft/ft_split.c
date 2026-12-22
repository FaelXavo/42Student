/* ************************************************************************** */
/*                                                                            */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:56:14 by rafxavie          #+#    #+#             */
/*   Updated: 2026/05/19 17:21:07 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static char	**ft_freearr(char **arr, unsigned int pos)
{
	unsigned int	i;

	i = 0;
	while (i < pos)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
	return (NULL);
}

static unsigned int	ft_count_words(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static char	*next_word(char const *s, char c, unsigned int *i)
{
	unsigned int	start;

	while (s[*i] == c)
		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	return (ft_substr(s, start, *i - start));
}

char	**ft_split(char const *s, char c)
{
	char			**strs;
	unsigned int	i;
	unsigned int	pos;

	pos = 0;
	strs = (char **)malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			strs[pos] = next_word(s, c, &i);
			if (!strs[pos])
				return (ft_freearr(strs, pos));
			pos++;
		}
		else
			i++;
	}
	strs[pos] = NULL;
	return (strs);
}
