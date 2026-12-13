/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 10:10:43 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 10:55:35 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	count_smaller(t_list *list, int data)
{
	int	count;

	count = 0;
	while (list)
	{
		if (list->data < data)
			count++;
		list = list->next;
	}
	return (count);
}

void	indexation(t_list **list)
{
	t_list	*tmp;

	tmp = *list;
	while (tmp)
	{
		tmp->index = count_smaller(*list, tmp->data);
		tmp = tmp->next;
	}
}
