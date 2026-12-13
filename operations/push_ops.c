#include "../push_swap.h"

static void	ft_push(t_list **stack_a, t_list **stack_b)
{
	t_list	*tmp;

	if (!(*stack_b))
		return ;
	tmp = *stack_b;
	*stack_b = tmp->next;
	tmp->next = *stack_a;
	*stack_a = tmp;
}

void	pa(t_stack *stack)
{
	ft_push(&stack->stack_a, &stack->stack_b);
	printf("pa\n");
	stack->ops[PA]++;
}

void	pb(t_stack *stack)
{
	ft_push(&stack->stack_b, &stack->stack_a);
	printf("pb\n");
	stack->ops[PB]++;
}
