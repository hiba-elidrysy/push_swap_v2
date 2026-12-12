/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   extract_numbers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:30:34 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/12 23:31:27 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_atoi(char *str, int *value)
{
	long	nbr;
	int		sign;

	nbr = 0;
	sign = 1;
	while (*str)
	{
		if (*str == '+' || *str == '-')
		{
			if (*str == '-')
				sign = -1;
			str++;
		}
		while (*str >= '0' && *str <= '9')
			nbr = nbr * 10 + (*str++ - '0');
	}
	nbr = nbr * sign;
	if (nbr >= INT_MIN && nbr <= INT_MAX)
	{
		*value = (int)nbr;
		return (1);
	}
	else
		return (0);
}

int	extract_values(char **splited, int **num, int count)
{
	int	i;

	if (!splited)
		return (0);
	*num = malloc(count * sizeof(int));
	if (!*num)
		return (0);
	i = 0;
	while (i < count)
	{
		if (!ft_atoi(splited[i], &(*num)[i]))
		{
			free(*num);
			return (0);
		}
		i++;
	}
	free_splited(splited);
	return (1);
}

int	is_dup(int *num, int count)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (num[i] == num[j])
			{
				free(num);
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}
