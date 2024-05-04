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


void ft_push_main(Node **src, Node **dest)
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