#include "push_swap.h"

Node *ft_find_max(Node *stack, int num)
{
    Node *curr;
    Node *max;

    curr = stack;
    max = stack;
    while (curr != NULL)
    {
        if(num < curr->number)
        {
            num = curr->number;
            max = curr;
        }
        curr = curr->next;
    }
    return (max);
}

Node *ft_get_node_to_push(Node *stack_a)
{
    Node *to_push;
    Node *curr;

    to_push = stack_a;
    curr = stack_a;
    while (curr != NULL)
    {
        if (to_push->terget_val > curr->terget_val)
            to_push = curr;
        curr = curr->next;
    }
    return to_push;
}

Node *ft_target(Node **stack_b, Node *cur, int *fl)
{
    Node *temp;
    Node *target;
    Node *max;

    temp = *stack_b;
    target = NULL;
        *fl = 0;
        while (temp != NULL)
        {
            if (cur->number > temp->number && *fl != 1)
            {
                target = temp;
                *fl = 1;
            }
            if (target != NULL)
                if (target->number < temp->number)
                    if (temp->number < cur->number)
                        target = temp;
            temp = temp->next;
        }
        return (target);
}

Node *ft_target_in_a(Node **stack_b, Node *cur, int *fl)
{
    Node *temp;
    Node *target;
    Node *max;

    temp = *stack_b;
    target = NULL;
        *fl = 0;
        while (temp != NULL)
        {
            if (cur->number < temp->number && *fl != 1)
            {
                target = temp;
                *fl = 1;
            }
            if (target != NULL)
                if (target->number > temp->number)
                    if (temp->number > cur->number)
                        target = temp;
            temp = temp->next;
        }
        return (target);
}