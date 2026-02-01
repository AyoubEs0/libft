/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aessabri <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 11:08:31 by aessabri          #+#    #+#             */
/*   Updated: 2025/11/03 11:48:38 by aessabri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char c)
{
	int i, (count);
	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (!s[i])
			break ;
		count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static char	*word_malloc(char const *s, char c)
{
	char	*word;

	int len, (i);
	len = 0;
	i = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_split(char **split, int count)
{
	int	i;

	i = 0;
	if (!split)
		return ;
	while (i < count)
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static char	**fill_words(char **split, const char *s, char c)
{
	int	i;
	int	word_index;

	i = 0;
	word_index = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			split[word_index] = word_malloc(&s[i], c);
			if (!split[word_index])
			{
				free_split(split, word_index);
				return (0);
			}
			word_index++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	split[word_index] = NULL;
	return (split);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	split = malloc(sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	return (fill_words(split, s, c));
}
/*
int	main()
{
	char **str; 
	str = ft_split("  hello world  ", ' ');
	printf("%s\n", str[0]);
	printf("%s\n", str[1]);
	return (0);
}*/
