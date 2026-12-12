/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:12:20 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/12 23:33:55 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_arg(char *str)
{
	if (!*str || !str)
		return (0);
	while (*str == ' ')
		str++;
	if (*str)
	{
		while (*str)
		{
			if (*str == '+' || *str == '-')
				str++;
			if (!(*str >= '0' && *str <= '9'))
				return (0);
			while (*str >= '0' && *str <= '9')
				str++;
			while (*str == ' ')
				str++;
		}
	}
	else
		return (0);
	return (1);
}

int	is_valid(int *pos, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (i != pos[0] && i != pos[1])
		{
			if (!check_arg(argv[i]))
				return (0);
		}
		i++;
	}
	return (1);
}
