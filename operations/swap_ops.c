#include "../push_swap.h"

static void	ft_swap(t_list **stack)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;

	if (!(*stack) || (*stack)->next == NULL)
		return ;
	second = (*stack)->next;
	first = *stack;
	third = second->next;
	second->next = first;
	first->next = third;
	*stack = second;
}

void	sa(t_stack *stack)
{
	ft_swap(&stack->stack_a);
	printf("sa\n");
	stack->ops[SA]++;
}

void	sb(t_stack *stack)
{
	ft_swap(&stack->stack_b);
	printf("sb\n");
	stack->ops[SB]++;
}

void	ss(t_stack *stack)
{
	ft_swap(&stack->stack_a);
	ft_swap(&stack->stack_b);
	printf("ss\n");
	stack->ops[SS]++;
}
