/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   string_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Compares two strings lexicographically
 * @param s1: First string
 * @param s2: Second string
 * @return: 0 if equal, negative if s1 < s2, positive if s1 > s2
 */
int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

/**
 * Calculates the length of a string
 * @param s: String to measure
 * @return: Length of the string
 */
size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

/**
 * Counts words separated by delimiter in a string
 * @param s: String to count words in
 * @param c: Delimiter character
 * @return: Number of words
 */
static int	count_words(char const *s, char c)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	/* Count words separated by delimiter */
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

/**
 * Extracts a single word from string until delimiter
 * @param s: String to extract from
 * @param c: Delimiter character
 * @return: Allocated string containing the word
 */
static char	*extract_word(char const *s, char c)
{
	int		len;
	int		i;
	char	*word;

	len = 0;
	/* Calculate word length */
	while (s[len] && s[len] != c)
		len++;
	/* Allocate memory for word */
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	/* Copy characters to word */
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

/**
 * Splits a string by a delimiter character
 * @param s: String to split
 * @param c: Delimiter character
 * @return: Array of strings, NULL terminated
 */
char	**ft_split(char const *s, char c)
{
	char	**result;
	int		word_count;
	int		i;

	if (!s)
		return (NULL);
	word_count = count_words(s, c);
	/* Allocate array for word pointers */
	result = malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return (NULL);
	i = 0;
	/* Extract each word */
	while (*s && i < word_count)
	{
		/* Skip delimiters */
		while (*s == c)
			s++;
		/* Extract word */
		result[i] = extract_word(s, c);
		if (!result[i])
			return (free_split(result), NULL);
		/* Move to next word */
		while (*s && *s != c)
			s++;
		i++;
	}
	result[i] = NULL;
	return (result);
}
