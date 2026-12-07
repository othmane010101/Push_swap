#include "push_swap.h"

double compute_disorder(t_stack *stack)
{
    t_stack *current;
    t_stack *compare;
    int     mistakes;
    int     total_pairs;

    mistakes = 0;
    total_pairs = 0;
    current = stack;

    while (current)
    {
        compare = current->next;
        while (compare)
        {
            total_pairs++;
            if (current->value > compare->value)
                mistakes++;
            compare = compare->next;
        }
        current = current->next;
    }
    if (total_pairs == 0)
        return (0.0);
    return ((double)mistakes / total_pairs);
}