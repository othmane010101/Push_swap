#include "push_swap.h"

void pa(t_stack **stack_a, t_stack **stack_b)
{
    t_stack *first;

    if (!stack_b || !(*stack_b))
        return ;
    first = *stack_b;
    *stack_b = first->next;
    first->next = *stack_a;
    *stack_a = first;
}