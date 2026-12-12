/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 23:39:39 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/12 22:27:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	if (!s1 || !s2)
		return (-1);
	while (s1 && s2 && *s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

int	init_stack(t_stack *stack)
{
	int	i;

	stack->stack_a = NULL;
	stack->stack_b = NULL;
	stack->count = 0;
	stack->algo = NO_FLAG;
	stack->flags = malloc(6 * sizeof(int));
	stack->pos = malloc (2 * sizeof(int));
	stack->ops = malloc(11 * sizeof(int));
	if (!stack->ops || !stack->flags || !stack->pos)
		return (0);
	i = 0;
	while (i < 6)
		stack->flags[i++] = 0;
	i = 0;
	while (i < 2)
		stack->pos[i++] = 0;
	i = 0;
	while (i < 11)
		stack->ops[i++] = 0;
	return (1);
}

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

int	ft_strlen(const char *str)
{
	int	len;

	len = 0;
	while (str && *str)
	{
		len++;
		str++;
	}
	return (len);
}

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

void	free_splited(char **splited)
{
	int	i;

	i = 0;
	while (splited[i])
		free(splited[i++]);
	free(splited);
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

t_flags	which_alog(int *flags, int *pos)
{
	int	i;
	t_flags flag;

	if (pos[0] == 0)
		return (NO_FLAG);
	i = 0;
	while (i < 6)
	{
		if(i != 4 && flags[i] == 1)
			flag = (t_flags)i;
		i++;
	}
	return (flag);
}

int	load_stack(t_stack *stack, int argc, char **argv)
{
	char	**splited;
	char	*total;
	int		*num;

	if (!find_flags(stack->flags, argc, argv))
		return (0);
	find_flags_pos(stack->pos, argc, argv);
	if (!is_valid(stack->pos, argc, argv))
		return (0);
	total = ft_strjoin(stack->pos, argc, argv);
	splited = ft_split(total, &stack->count);
	if (!extract_values(splited, &num, stack->count))
	{
		free_splited (splited);
		return (0);
	}
	if (!is_dup(num, stack->count))
		return (0);
	stack->algo = which_alog(stack->flags, stack->pos);
	free(num);
	return (1);
}

void	free_stack(t_stack *stack)
{
	free(stack->flags);
	free(stack->ops);
	free(stack->pos);
}

int	main(int argc, char **argv)
{
	t_stack	stack;
	int		i;

	if (argc < 2)
		return (0);
	if (!init_stack(&stack))
		return (0);
	if (!load_stack(&stack, argc, argv))
	{
		printf("Error\n");
		free_stack(&stack);
		return (0);
	}
	i = 0;
	while (i < 6)
	{
		printf("flag : %d\n", stack.flags[i]);
		i++;
	}
	i = 0;
	while (i < 2)
	{
		printf("pos : %d\n", stack.pos[i]);
		i++;
	}
	printf("algo : %d\n", stack.algo);
	printf("bench : %d\n", stack.flags[4]);

	free_stack(&stack);
	return (0);
}
