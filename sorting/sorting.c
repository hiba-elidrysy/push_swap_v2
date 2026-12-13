/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:21:13 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 14:31:10 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_sorting(t_stack *stack)
{
    if(stack->algo == ADAPTIVE || stack->algo == NO_FLAG)
        complex_sort(stack);
    else if (stack->algo == SIMPLE)
        complex_sort(stack);
    else if (stack->algo == MEDIUM)
        complex_sort(stack);
    else
        complex_sort(stack);
}