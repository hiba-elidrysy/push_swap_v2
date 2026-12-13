#include "../push_swap.h"

static void	ft_rotate(t_list **stack)
{
	t_list	*tmp;
	t_list	*current;

	if (!(*stack) || (*stack)->next == NULL)
		return ;
	tmp = *stack;
	*stack = tmp->next;
	tmp->next = NULL;
	current = *stack;
	while (current->next != NULL)
		current = current->next;
	current->next = tmp;
}

void	ra(t_stack *stack)
{
	ft_rotate(&stack->stack_a);
	printf("ra\n");
	stack->ops[RA]++;
}

void	rb(t_stack *stack)
{
	ft_rotate(&stack->stack_b);
	printf("rb\n");
	stack->ops[RB]++;
}

void	rr(t_stack *stack)
{
	ft_rotate(&stack->stack_a);
	ft_rotate(&stack->stack_b);
	printf("rr\n");
	stack->ops[RR]++;
}
