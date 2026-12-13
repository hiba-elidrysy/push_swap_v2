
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

int	list_size(t_list *list)
{
	int	count;

	count = 0;
	while (list)
	{
		count++;
		list = list->next;
	}
	return (count);
}
