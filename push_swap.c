/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pruszkie <pruszkie@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:22:06 by pruszkie          #+#    #+#             */
/*   Updated: 2024/04/29 17:40:37 by pruszkie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

Node print_list(Node *head)
{
    Node *current;

    current = head;
    while (current != NULL)
    {
        printf("Node: %d\n", current->number);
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

void ft_operations(Node **stack_a, Node **stack_b, int key)
{
    //int count_nodes = ft_count_nodes(stack_a);

    //if (ft_count_nodes(stack_a) == 0)
    //    ft_errorprompt(); // check if this is nesesarry

    //if (ft_count_nodes(stack_a) == 1)
    //    ft_errorprompt(); // check if this is nesesarry

    if (((key == 1) || (key == 3)) && (ft_count_nodes(*stack_a) > 1))
       *stack_a = ft_swap_op(*stack_a);
    if (((key == 2) || (key == 3)) && (ft_count_nodes(*stack_b) > 1))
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
        return new_node;
    else
    {
        while (current->next != NULL)
            current = current->next;
        current->next = new_node;
    }
    return head;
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
    int key;

    key = 0;
    while (1)
    {
        printf("Type a instruction key: ");
        scanf("%d", &key);
        ft_operations(&stack_a, &stack_b, key);
        if (key == 0)
            break;
        printf("\nstack a\n");
        printf("-------------\n");

        print_list(stack_a);
        printf("\nstack b:\n");
        printf("-------------\n");

        print_list(stack_b);
    }
}



/*
example:
"  -+12 23 111   /15 3 dd"
"12 555 64 6   81 158 11   66"

*/

