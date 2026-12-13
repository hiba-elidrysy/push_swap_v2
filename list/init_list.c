/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:47:03 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 09:43:59 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_list(t_list *head)
{
	t_list	*tmp;

	while (head != NULL)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
}

t_list	*create_list(int *tab, int size)
{
	t_list	*node;
	t_list	*head;
	int		i;

	i = 0;
	head = NULL;
	while (i < size)
	{
		node = malloc(sizeof(t_list));
		if (!node)
		{
			free_list(head);
			return (NULL);
		}
		node->data = tab[i];
		node->next = NULL;
		node->index = 0;
		node->digit = 0;
		add_back_node(&head, node);
		i++;
	}
	return (head);
}

void	add_back_node(t_list **head, t_list *new)
{
	t_list	*current;

	if (!(*head))
	{
		*head = new;
		return ;
	}
	current = *head;
	while (current->next != NULL)
		current = current->next;
	current->next = new;
}

void	show_list(t_list *list)
{
	t_list	*current;

	current = list;
	printf("top : ");
	while (current != NULL)
	{
		printf("|%d| -> ", current->data);
		current = current->next;
	}
	printf("NULL : bottom\n");
}
