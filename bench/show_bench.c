/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   show_bench.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 00:13:16 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/13 01:25:18 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	show_disorder(float disorder)
{
	int	nbr;

	printf("[bench] disorder:  ");
	nbr = (int)(disorder * 10000);
	if (nbr / 100 < 10)
		printf("0");
	printf("%d.", nbr / 100);
	if (nbr % 100 < 10)
		printf("0");
	printf("%d%%\n", nbr % 100);
}

void	show_strategy(t_stack *stack)
{
	float	disorder;

	disorder = 0.155;
	printf("[bench] strategy:  ");
	if (stack->algo == NO_FLAG || stack->algo == ADAPTIVE)
	{
		printf("Adaptive / ");
		if (disorder < 0.2)
			printf("O(n²)\n");
		else if (disorder < 0.5)
			printf("O(n√n)\n");
		else
			printf("O(n log n)\n");
	}
	else if (stack->algo == SIMPLE)
		printf("Simple / O(n²)\n");
	else if (stack->algo == MEDIUM)
		printf("Medium / O(n√n)\n");
	else
		printf("Complex / O(n log n)\n");
}

int	count_total_ops(int *ops)
{
	int	i;
	int	total_ops;

	i = 0;
	total_ops = 0;
	while (i < 11)
		total_ops += ops[i++];
	return (total_ops);
}

void	show_bench(t_stack *stack)
{
	float	disorder;
	int		total_ops;

	disorder = 0.55555;
	show_disorder(disorder);
	show_strategy(stack);
	total_ops = count_total_ops(stack->ops);
	printf("[bench] total_ops:  %d\n", total_ops);
	printf("[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		stack->ops[SA], stack->ops[SB], stack->ops[SS],
		stack->ops[PA], stack->ops[PB]);
	printf("[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  rrb:  %d  rrr:  %d\n",
		stack->ops[RA], stack->ops[RB], stack->ops[RR], stack->ops[RRA],
		stack->ops[RRB], stack->ops[RRR]);
}
