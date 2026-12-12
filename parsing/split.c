/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:19:15 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/12 23:28:44 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count_words(char *str)
{
	int	count;

	count = 0;
	while (*str == ' ')
		str++;
	if (*str)
	{
		while (*str)
		{
			if (*str == '+' || *str == '-')
				str++;
			if (!(*str >= '0' && *str <= '9'))
				break ;
			while (*str >= '0' && *str <= '9')
				str++;
			count++;
			while (*str == ' ')
				str++;
		}
	}
	return (count);
}

int	count_characters(char **str)
{
	int	count;

	count = 0;
	while (*str)
	{
		if (**str == '+' || **str == '-')
		{
			count++;
			(*str)++;
		}
		while (**str >= '0' && **str <= '9')
		{
			count++;
			(*str)++;
		}
		while (**str == ' ')
			(*str)++;
		break ;
	}
	return (count);
}

char	*create_word(char **str)
{
	char	*word;
	char	*tmp;
	int		word_size;
	int		i;

	tmp = *str;
	word_size = count_characters(str);
	if (word_size > 11)
		return (NULL);
	word = (char *)malloc(word_size + 1);
	if (!word)
		return (NULL);
	word[word_size] = '\0';
	i = 0;
	while (i < word_size)
		word[i++] = *tmp++;
	return (word);
}

int	add_words(char	**splited, char **str, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		while (**str == ' ')
			(*str)++;
		splited[i] = create_word(str);
		if (!splited[i])
		{
			free_splited(splited);
			return (0);
		}
		i++;
	}
	return (1);
}

char	**ft_split(char *str, int *count)
{
	char	**splited;
	char	*to_free;

	if (!str)
		return (NULL);
	splited = NULL;
	to_free = str;
	*count = count_words(str);
	splited = malloc((*count + 1) * sizeof(char *));
	if (!splited)
		return (NULL);
	splited[*count] = NULL;
	if (!add_words(splited, &str, *count))
	{
		free(to_free);
		return (NULL);
	}
	free(to_free);
	return (splited);
}
