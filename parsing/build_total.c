/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_total.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:11:20 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/12 23:48:35 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	*join_copy(int len, int *pos, int argc, char **argv)
{
	char	*total;
	int		i;
	int		j;
	int		k;

	total = malloc(len + 1);
	if (!total)
		return (NULL);
	total[len] = '\0';
	i = 1;
	k = 0;
	while (i < argc)
	{
		if (i != pos[0] && i != pos[1])
		{
			j = 0;
			while (argv[i][j])
				total[k++] = argv[i][j++];
			total[k++] = ' ';
		}
		i++;
	}
	return (total);
}

char	*ft_strjoin(int *pos, int argc, char **argv)
{
	int	len;
	int	i;

	i = 1;
	len = 0;
	while (i < argc)
	{
		if (i != pos[0] && i != pos[1])
		{
			len += ft_strlen(argv[i]);
			len++;
		}
		i++;
	}
	return (join_copy(len, pos, argc, argv));
}
