/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 23:39:42 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 14:31:50 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <stddef.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_list
{
	int				data;
	int				index;
	int				digit;
	struct s_list	*next;
}	t_list;

typedef enum e_mode
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_mode;

typedef enum e_flags
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	BENCH,
	NO_FLAG
}	t_flags;

typedef struct s_stack
{
	t_list	*stack_a;
	t_list	*stack_b;
	int		count;
	int		*flags;
	int		*pos;
	int		*ops;
	t_flags	algo;
}	t_stack;

// helper functions
int		ft_strcmp(const char *s1, const char *s2);
int		ft_strlen(const char *str);

// extracting flags
int		find_flags(int *flags, int argc, char **argv);
void	find_flags_pos(int *pos, int argc, char **argv);
int	is_there_args(int *pos, int argc);

// select which algo to work with
t_flags	which_alog(int *flags, int *pos);

// checking the args if they are valid or no
int		check_arg(char *str);
int		is_valid(int *pos, int argc, char **argv);

// joining all the args of numbers into one string
char	*join_copy(int len, int *pos, int argc, char **argv);
char	*ft_strjoin(int *pos, int argc, char **argv);

// splitting the joined args
int		count_words(char *str);
int		count_characters(char **str);
char	*create_word(char **str);
int		add_words(char **splited, char **str, int count);
char	**ft_split(char *str, int *count);

// creating the integers table
int		ft_atoi(char *str, int *value);
int		extract_values(char **splited, int **num, int count);

// detect the duplicates
int		is_dup(int *num, int count);

// everything related to the manipulation of the linked list
t_list	*create_list(int *tab, int size);
void	add_back_node(t_list **head, t_list *new);
void	free_list(t_list *head);
void	show_list(t_list *list);
int	list_size(t_list *list);

// for the freeing
void	free_splited(char **splited);
void	free_stack(t_stack *stack);

// showing the bench
void	show_disorder(float disorder);
void	show_bench(t_stack *stack);

// operations
void	sa(t_stack *stack);
void	sb(t_stack *stack);
void	ss(t_stack *stack);

void	pa(t_stack *stack);
void	pb(t_stack *stack);

void	ra(t_stack *stack);
void	rb(t_stack *stack);
void	rr(t_stack *stack);

void	rra(t_stack *stack);
void	rrb(t_stack *stack);
void	rrr(t_stack *stack);

//sorting
void    ft_sorting(t_stack *stack);
//simple
//medium
//complex
void	indexation(t_list **list);
void	complex_sort(t_stack *stack);

#endif