/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:22:06 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/06 00:21:13 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

Node print_list(Node *head);
void delete_list(Node **head);
void test_foo(Node **stack_a, Node **stack_b);

// Project functions

void ft_clean_stack(Node **stack)
{
    Node *current;

    current = *stack;
    while (current != NULL)
    {
        current->rev = 0;
        current->rot = 0;
        current->terget_val = 0;
        current->type = 0;
        current->target = NULL;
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

void ft_rot_rev_test(Node **curr, int len)
{
    (*curr)->rot = (*curr)->index - 1;
    (*curr)->rev = len - (*curr)->index + 1;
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
        ft_rot_rev_test(&target, ft_count_nodes(*stack_a));
        ft_rot_rev_on_a(&target, stack_a, stack_b);
        ft_operations(stack_a, stack_b, 5);
        current = *stack_b;
        stack_len--;
    }
}

void ft_sort_last_of_a(Node **stack_a, Node **stack_b)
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
    // printf("max position: %d total len %d\n", max->index, ft_count_nodes(*stack_a));
    ft_rot_rev(&max, ft_count_nodes(*stack_a));
    max->rot += 1;
    max->rev -= 1;
    ft_rot_rev_on_a(&max, stack_a, stack_b);
}

void ft_error_dup(Node *head)
{
    Node *outer;
    Node *inner;

    outer = head;
    while(outer != NULL)
    {
        inner = outer;
        while(inner->next !=NULL)
        {
        if(outer->number == inner->next->number)
            ft_error();
        else
           inner =  inner->next;
        }
        outer = outer->next;
    }
}

void ft_sorting_alg(Node **stack_a, Node **stack_b)
{
    ft_error_dup(*stack_a);
    ft_operations(stack_a, stack_b, 4);
    ft_operations(stack_a, stack_b, 4);
    ft_push_a_to_b(stack_a, stack_b);
    ft_sort_last_of_a(stack_a, stack_b);
    ft_clean_stack(stack_a);
    ft_clean_stack(stack_b);
    ft_push_b_to_a(stack_a, stack_b);
    ft_final_positioning(stack_a, stack_b);
    
    // test_foo(stack_a, stack_b);
}

int main(int argc, char *argv[])
{
    int i;
    int j;
    long *arr;
    int num_of_int;
    Node *stack_a;
    Node *stack_b;

    stack_a = NULL;
    stack_b = NULL;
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
    ft_sign_index(stack_a);
    ft_sorting_alg(&stack_a, &stack_b);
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

Each of these tests is a string of 20 space-separated integers, similar to your original test. The numbers in each test are simply the numbers in your original test multiplied by 2, 3, 4, 5, and 6, respectively.
*/


// testing functions:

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

void delete_list(Node **head)
{
    Node *prev;

    while((*head) != NULL)
    {
        prev = *head;
       (*head) = (*head)->next;
       free(prev);
       prev = NULL;
    }
}

void test_foo(Node **stack_a, Node **stack_b)
{
    int key;

    key = 0;
    while (1)
    {
        printf("Type a instruction key: ");
        scanf("%d", &key);
        ft_operations(stack_a, stack_b, key);
        if (key == 0)
            break;
        printf("\nstack a\n");
        printf("-------------\n");
        print_list(*stack_a);
        printf("\nstack b:\n");
        printf("-------------\n");
        print_list(*stack_b);
    }
}



