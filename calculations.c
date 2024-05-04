#include "push_swap.h"

/*
Types of instructions description:
1 - push
2 - swap current 
3 - swap target
4 - swap both
5 - rotate
6 - reverse
7 - rot current + rev target
8 - rev current + rot target
*/

void ft_rot_rev(Node **curr, int len)
{
    (*curr)->rot = (*curr)->index - 1;
    (*curr)->rev = len - (*curr)->index + 1;
}

int ft_cheapest_typing(Node **curr, int arr[])
{
    int counter;
    int cheapest;

    counter = 0;
    cheapest = arr[0];
    (*curr)->type = counter + 5;
    while (counter < 4)
    {   
        if (cheapest > arr[counter])
        {
            cheapest = arr[counter];
            (*curr)->type = counter + 5;
        }
        counter++;
    }
    return  cheapest;
}

void ft_calc_case1(Node **curr, Node **target)
{
    (*curr)->terget_val = 1;
    (*curr)->type = 1;
}

void ft_calc_case2(Node **curr, Node **target)
{
    (*curr)->terget_val = 2;
    (*curr)->type = 2;
}

void ft_calc_case3(Node **curr, Node **target)
{
    (*curr)->terget_val = 2;
    (*curr)->type = 3;
}

void ft_calc_case4(Node **curr, Node **target)
{
    (*curr)->terget_val = 2;
    (*curr)->type = 4;
}

int ft_calc_case5(Node **curr, Node **target)
{
    if ((*curr)->rot >= (*target)->rot)
        return (*curr)->rot;
    else if ((*curr)->rot <= (*target)->rot)
        return (*target)->rot;
}

int ft_calc_case6(Node **curr, Node **target)
{
        
    if ((*curr)->rev >= (*target)->rev)
        return (*curr)->rev;
    else if ((*curr)->rev <= (*target)->rev)
        return (*target)->rev;
}

void ft_calc_main(Node **curr, Node **target, Node *stack_a, Node *stack_b)
{
    int arr[4] = {0, 0, 0, 0};

    if (((*curr)->index == 1) && ((*target)->index == 1))
        ft_calc_case1(curr, target);
    else if (((*curr)->index == 2) && ((*target)->index == 1))
        ft_calc_case2(curr, target);
    else if (((*curr)->index == 1) && ((*target)->index == 2))
        ft_calc_case3(curr, target);
    else if (((*curr)->index == 2) && ((*target)->index == 2))
        ft_calc_case4(curr, target);
    else
    {
        ft_rot_rev(curr, ft_count_nodes(stack_a));
        ft_rot_rev(target, ft_count_nodes(stack_b));
        arr[0] = ft_calc_case5(curr, target);
        arr[1] = ft_calc_case6(curr, target);
        arr[2] = (*curr)->rot + (*target)->rev;
        arr[3] = (*curr)->rev + (*target)->rot;
        (*curr)->terget_val = ft_cheapest_typing(curr, arr) + 1;
    }
}