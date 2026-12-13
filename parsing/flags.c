/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:09:21 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 14:07:11 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_flags(int *flags, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!ft_strcmp(argv[i], "--adaptive"))
			flags[ADAPTIVE]++;
		else if (!ft_strcmp(argv[i], "--simple"))
			flags[SIMPLE]++;
		else if (!ft_strcmp(argv[i], "--medium"))
			flags[MEDIUM]++;
		else if (!ft_strcmp(argv[i], "--complex"))
			flags[COMPLEX]++;
		else if (!ft_strcmp(argv[i], "--bench"))
			flags[BENCH]++;
		i++;
	}
	if (!flags[ADAPTIVE] && !flags[SIMPLE] && !flags[MEDIUM] && !flags[COMPLEX])
		flags[NO_FLAG]++;
	if ((flags[ADAPTIVE] + flags[SIMPLE] + flags[MEDIUM] + flags[COMPLEX]) > 1
		|| flags[BENCH] > 1)
		return (0);
	return (1);
}

void	find_flags_pos(int *pos, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!ft_strcmp(argv[i], "--adaptive") || !ft_strcmp(argv[i], "--simple")
			|| !ft_strcmp(argv[i], "--medium")
			|| !ft_strcmp(argv[i], "--complex"))
			pos[0] = i;
		else if (!ft_strcmp(argv[i], "--bench"))
			pos[1] = i;
		i++;
	}
}

t_flags	which_alog(int *flags, int *pos)
{
	int		i;
	t_flags	flag;

	if (pos[0] == 0)
		return (NO_FLAG);
	i = 0;
	while (i < 6)
	{
		if (i != 4 && flags[i] == 1)
			flag = (t_flags)i;
		i++;
	}
	return (flag);
}

int	is_there_args(int *pos, int argc)
{
	if (pos[0] || pos[1])
	{
		if(pos[0] && pos[1] && argc < 4)
			return (0);
		else if (argc < 3)
			return (0);
	}
	return (1);
}
