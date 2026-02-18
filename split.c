/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:43:17 by mquiaios          #+#    #+#             */
/*   Updated: 2026/02/11 13:01:55 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	**init_vector(int words)
{
	char	**vector;

	vector = malloc(sizeof(char *) * (size_t)(words + 2));
	if (!vector)
		return (NULL);
	vector[0] = malloc(1);
	if (!vector[0])
	{
		free(vector);
		return (NULL);
	}
	vector[0][0] = '\0';
	return (vector);
}

static char	**process_words(char **vector, char *str, char sep, int words)
{
	int			i;
	const char	*p;
	int			len;

	i = 1;
	p = str;
	while (*p && i <= words)
	{
		while (*p == sep)
			++p;
		if (!*p)
			break ;
		len = get_word_len(p, sep);
		vector[i] = extract_word(p, len);
		if (!vector[i])
		{
			free_on_fail(vector, i);
			return (NULL);
		}
		p += len;
		++i;
	}
	vector[i] = NULL;
	return (vector);
}

char	**ft_split(char *str, char separator)
{
	int		words;
	char	**vector;

	if (!str)
		return (NULL);
	words = count_words(str, separator);
	if (words == 0)
		exit(1);
	vector = init_vector(words);
	if (!vector)
		return (NULL);
	return (process_words(vector, str, separator, words));
}
