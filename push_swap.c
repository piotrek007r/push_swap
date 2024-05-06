/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:22:06 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/06 23:02:39 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

Node print_list(Node *head)
{
    Node *current;

    current = head;
    while (current != NULL)
    {
        printf("Node: %d -num: %d -val: %d - type %d rot %d rev %d\n", current->index, current->number, current->terget_val, current->type, current->rot, current->rev);
        
        current = current->next;
    }
}

Node *ft_list_cretion (Node *head, int num)
{
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL)
        ft_error();
    Node *current;

    new_node->number = num;
    new_node->next = NULL;
    current = head;
    if (head == NULL)
        return (new_node);
    else
    {   
        while (current->next != NULL)
            current = current->next;
        current->next = new_node;
    }
    return (head);
}

void ft_sort_three_a(Node **stack_a, Node **stack_b)
{
    Node *max;
    
    max = ft_find_max(*stack_a, (*stack_a)->number);
    if (max->index == 1)
        ft_operations(stack_a, stack_b, 6);
    if (max->index == 2)
        ft_operations(stack_a, stack_b, 9);

    if ((*stack_a)->number > (*stack_a)->next->number)
        ft_operations(stack_a, stack_b, 1);   
}

void ft_final_positioning(Node **stack_a, Node **stack_b)
{
    Node *max;
    
    max = ft_find_max(*stack_a, (*stack_a)->number);
    ft_rot_rev(&max, ft_count_nodes(*stack_a));
    max->rot += 1;
    max->rev -= 1;
    ft_rot_rev_on_a(&max, stack_a, stack_b);
}

void ft_sorting_alg_part2(Node **stack_a, Node **stack_b, int stack_len)
{
    if (stack_len == 4)
        ft_operations(stack_a, stack_b, 4);
    else 
    {
        ft_operations(stack_a, stack_b, 4);
        ft_operations(stack_a, stack_b, 4);
        ft_push_a_to_b(stack_a, stack_b);   
    }
    ft_sort_three_a(stack_a, stack_b);
    ft_push_b_to_a(stack_a, stack_b);
    ft_final_positioning(stack_a, stack_b);
}

void ft_sorting_alg(Node **stack_a)
{
    Node *stack_b;
    int stack_len;

    stack_b = NULL;
    stack_len = ft_count_nodes(*stack_a);
    ft_error_dup(*stack_a);
    ft_sign_index(*stack_a);
    if (*stack_a == NULL || (*stack_a)->next == NULL)
        return;
    if (stack_len == 2)
    {
        if (((*stack_a)->number >= (*stack_a)->next->number))
            ft_operations(stack_a, &stack_b, 1);
        return;
    }
    ft_is_sorted(*stack_a);
    if (stack_len == 3)
    {
        ft_sort_three_a(stack_a, &stack_b);
        return;
    }
    ft_sorting_alg_part2(stack_a, &stack_b, stack_len);
}

int main(int argc, char *argv[])
{
    int i;
    int j;
    long *arr;
    int num_of_int;
    Node *stack_a;

    stack_a = NULL;
    i = 1;
    num_of_int = 0;
    while (argc > i)
    {
        arr = ft_split_int(argv[i], &num_of_int);
        j = 0;
        while (num_of_int > j)
        {
            stack_a = ft_list_cretion(stack_a, arr[j]);
            j++;
        }
        free(arr);
        i++;
    }
    ft_sorting_alg(&stack_a);
    // print_list(stack_a);

    delete_list(&stack_a);
}

/*
example:
"  -+12 23 111   /15 3 dd"
" 99 0 25 -38 10 7 42 "  -  from tutorial
"5 2 7 1 6 3 9 4 8"
"12 555 64 6   81 158 11   66"
"10 50 45 -30 88 61 -20 130 25 -10 74 90 0 140 -50 101 110 40 152 5"
"49 -30 88 61 -20 130 25 27 74 90 0 140 89 101 110 40 152 26 6"

Sure, here are five similar tests for your function:

1. `"20 100 90 -60 176 122 -40 260 50 -20 148 180 0 280 -100 202 220 80 304 10"`
2. `"-30 150 135 -90 264 183 -60 390 75 -30 222 270 0 420 -150 303 330 120 456 15"`
3. `"40 200 180 -120 352 244 -80 520 100 -40 296 360 0 560 -200 404 440 160 608 20"`
4. `"-50 250 225 -150 440 305 -100 650 125 -50 370 450 0 700 -250 505 550 200 760 25"`
5. `"60 300 270 -180 528 366 -120 780 150 -60 444 540 0 840 -300 606 660 240 912 30"`

 "0 300 270 -180 528 366 -120 78 54 1048 3 45 12 0 -69 1011 354 87 43 666 19 5 97 888 33 14 777"
*/



// testing functions:



// void test_foo(Node **stack_a, Node **stack_b)
// {
//     int key;

//     key = 0;
//     while (1)
//     {
//         printf("Type a instruction key: ");
//         scanf("%d", &key);
//         ft_operations(stack_a, stack_b, key);
//         if (key == 0)
//             break;
//         printf("\nstack a\n");
//         printf("-------------\n");
//         print_list(*stack_a);
//         printf("\nstack b:\n");
//         printf("-------------\n");
//         print_list(*stack_b);
//     }
// }



