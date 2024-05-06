#include "push_swap.h"

void ft_swap_push(Node **src, Node **dest, Node *to_push)
{
    if (to_push->type == 1)
        ft_operations(src, dest, 4);
    if (to_push->type == 2)
    {
        ft_operations(src, dest, 1);
        ft_operations(src, dest, 4);
    }
    if (to_push->type == 3)
    {
        ft_operations(src, dest, 2);
        ft_operations(src, dest, 4);
    }
    if (to_push->type == 4)
    {
        ft_operations(src, dest, 3);
        ft_operations(src, dest, 4);
    }
}

    
void ft_rotate_push(Node **src, Node **dest, Node **to_push)
{
    int common_val;

    common_val = 0; 
        if ((*to_push)->rot > (*to_push)->target->rot)
            common_val = (*to_push)->target->rot;
        else
            common_val = (*to_push)->rot;
        while (common_val > 0)
        {
            ft_operations(src, dest, 8);
            (*to_push)->rot--;
            (*to_push)->target->rot--;
            common_val--;
        }
        while ((*to_push)->rot > 0)
        {
            ft_operations(src, dest, 6);
            (*to_push)->rot--;
        }
        while ((*to_push)->target->rot > 0)
        {
            ft_operations(src, dest, 7);
            (*to_push)->target->rot--;
        }
        ft_operations(src, dest, 4);
}

void ft_reverse_push(Node **src, Node **dest, Node **to_push)
{
    int common_val;

    common_val = 0; 
        if ((*to_push)->rev > (*to_push)->target->rev)
            common_val = (*to_push)->target->rev;
        else
            common_val = (*to_push)->rev;
        while (common_val > 0)
        {
            ft_operations(src, dest, 11);
            (*to_push)->rev--;
            (*to_push)->target->rev--;
            common_val--;
        }
        while ((*to_push)->rev > 0)
        {
            ft_operations(src, dest, 9);
            (*to_push)->rev--;
        }
        while ((*to_push)->target->rev > 0)
        {
            ft_operations(src, dest, 10);
            (*to_push)->target->rev--;
        }
        ft_operations(src, dest, 4);
}

void ft_rot_rev_push(Node **src, Node **dest, Node *to_push)
{
        while (to_push->rot > 0)
        {   
            ft_operations(src, dest, 6);
            (to_push->rot)--;
        }
        while (to_push->target->rev > 0)
        {
            ft_operations(src, dest, 10);
            (to_push->target->rev)--;
        }
        ft_operations(src, dest, 4);
}

void ft_rev_rot_push(Node **src, Node **dest, Node *to_push)
{
        while (to_push->rev > 0)
        {   
            ft_operations(src, dest, 9);
            (to_push->rev)--;
        }
        while (to_push->target->rot > 0)
        {
            ft_operations(src, dest, 7);
            (to_push->target->rot)--;
        }
        ft_operations(src, dest, 4);
}

void ft_rot_rev_on_a(Node **target, Node **stack_a, Node **stack_b)
{   
    if((*target)->rot <= (*target)->rev)
        while ((*target)->rot > 0)
        {
            ft_operations(stack_a, stack_b, 6);
            (*target)->rot--; 
        }
    else
    while ((*target)->rev > 0)
        {
            ft_operations(stack_a, stack_b, 9);
            (*target)->rev--; 
        }
}


void ft_push_to_b(Node **src, Node **dest)
{
    Node *to_push;

    to_push = ft_get_node_to_push(*src);

    if (to_push->type <= 4 && to_push->type >= 1)
        ft_swap_push(src, dest, to_push);
    if (to_push->type == 5)
        ft_rotate_push(src, dest, &to_push);
    if (to_push->type == 6)
        ft_reverse_push(src, dest, &to_push);
    if (to_push->type == 7)
        ft_rot_rev_push(src, dest, to_push);
    if (to_push->type == 8)
        ft_rev_rot_push(src, dest, to_push);
}

void ft_push_a_to_b(Node **stack_a, Node **stack_b)
{
    Node *current;
    Node *target;
    int stack_a_len;
    int has_smaller;

    has_smaller = 3;
    current = *stack_a;
    stack_a_len = ft_count_nodes(*stack_a);
    while (stack_a_len > 3)
    {   
        current = *stack_a;
        while ( current != NULL)
        {
        target = ft_target(stack_b, current, &has_smaller);
        if (has_smaller == 0)
            target = ft_find_max(*stack_b, current->number);
        current->target = target;
        ft_calc_main(&current, &target, *stack_a, *stack_b);
        current = current->next;
        }
        ft_push_to_b(stack_a, stack_b);
        stack_a_len--;
    }
}

void ft_push_b_to_a(Node **stack_a, Node **stack_b)
{
    Node *current;
    Node *target;
    int has_bigger;
    int stack_len;

    has_bigger = 3;
    stack_len = ft_count_nodes(*stack_b);
    current = *stack_b;
    while (stack_len > 0)
    {
        target = ft_target_in_a(stack_a, current, &has_bigger);
        if (has_bigger == 0)
            target = ft_find_max(*stack_a, current->number);
        ft_rot_rev(&target, ft_count_nodes(*stack_a));
        ft_rot_rev_on_a(&target, stack_a, stack_b);
        ft_operations(stack_a, stack_b, 5);
        current = *stack_b;
        stack_len--;
    }
}