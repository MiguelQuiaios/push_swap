/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 00:00:00 by mquiaios          #+#    #+#             */
/*   Updated: 2026/02/18 13:24:22 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_words(const char *s, char sep)
{
	int		count;
	bool	in_word;

	if (!s)
		return (0);
	count = 0;
	in_word = false;
	while (*s)
	{
		if (*s == sep)
			in_word = false;
		else if (!in_word)
		{
			in_word = true;
			++count;
		}
		++s;
	}
	return (count);
}

char	*extract_word(const char *start, int len)
{
	char	*out;
	int		i;

	out = malloc((size_t)len + 1);
	if (!out)
		return (NULL);
	i = 0;
	while (i < len)
	{
		out[i] = start[i];
		++i;
	}
	out[i] = '\0';
	return (out);
}

void	free_on_fail(char **vector, int i)
{
	while (--i >= 0)
		free(vector[i]);
	free(vector);
}

int	get_word_len(const char *p, char sep)
{
	int	len;

	len = 0;
	while (*p && *p != sep)
	{
		++p;
		++len;
	}
	return (len);
}
