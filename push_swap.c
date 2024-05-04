/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:22:06 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/04 19:55:07 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

Node print_list(Node *head);
void delete_list(Node **head);
void test_foo(Node **stack_a, Node **stack_b);

// Project functions

void ft_operations(Node **stack_a, Node **stack_b, int key)
{

    if ((key == 1) || (key == 3))
       *stack_a = ft_swap_op(*stack_a);
    if ((key == 2) || (key == 3))
       *stack_b = ft_swap_op(*stack_b);
    if ((key == 4) && (ft_count_nodes(*stack_a) > 0))
        ft_push_op(stack_a, stack_b);
    if ((key == 5) && (ft_count_nodes(*stack_b) > 0))
        ft_push_op(stack_b, stack_a);
    if (((key == 6) || (key == 8)) && (ft_count_nodes(*stack_a) > 1))
        *stack_a = ft_rotate_op(*stack_a);
    if (((key == 7) || (key == 8)) && (ft_count_nodes(*stack_b) > 1))
        *stack_b = ft_rotate_op(*stack_b);
    if (((key == 9) || (key == 11)) && (ft_count_nodes(*stack_a) > 1))
        *stack_a = ft_rotaterev_op(*stack_a);
    if (((key == 10) || (key == 11)) && (ft_count_nodes(*stack_b) > 1))
        *stack_b = ft_rotaterev_op(*stack_b);
    ft_print_output(key);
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

void ft_pusha_till3(Node **stack_a, Node **stack_b)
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
        ft_push_main(stack_a, stack_b);
        stack_a_len--;
    }
}

void ft_sorting_alg(Node **stack_a, Node **stack_b)
{
    ft_operations(stack_a, stack_b, 4);
    ft_operations(stack_a, stack_b, 4);
    ft_pusha_till3(stack_a, stack_b);

    test_foo(stack_a, stack_b);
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

    // ft_sign_index(stack_a);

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
*/


// testing functions:

Node print_list(Node *head)
{
    Node *current;

    current = head;
    while (current != NULL)
    {
        printf("Node: %d -num: %d -val: %d - type %d\n", current->index, current->number, current->terget_val, current->type);
        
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



