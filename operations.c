/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:16:40 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/05 23:51:52 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

Node *ft_swap_op(Node *head)
{
    Node *temp;

    temp = head->next;
    if (head == NULL || head->next == NULL) 
        return head;
    head->next = temp->next;
    temp->next = head;
    head = temp;
    
    ft_sign_index(head);

    return head;
}

void ft_push_op(Node **stack_src, Node **stack_dest)
{
    Node *node_to_push;

    node_to_push = *stack_src;
    *stack_src = (*stack_src)->next;
    node_to_push->next = *stack_dest;
    *stack_dest = node_to_push;

    ft_sign_index(*stack_src);
    ft_sign_index(*stack_dest);
}

Node *ft_rotate_op(Node *head)
{
    Node *first_node;
    Node *last_node;
    Node *prev;

    if (head == NULL || head->next == NULL)
        return head;

    first_node = head;
    last_node = head;
    while (last_node->next != NULL)
    {
        prev = last_node;
        last_node = last_node->next;
    }
    head = head->next;
    // Move the first node to the end
    last_node->next = first_node;
    last_node->next->next = NULL;

    ft_sign_index(head);

    return head;
}

Node *ft_rotaterev_op(Node *head)
{
    Node *first_node;
    Node *last_node;
    Node *prev;

    if (head == NULL || head->next == NULL)
        return head;

    first_node = head;
    last_node = head;
    while (last_node->next != NULL)
    {
        prev = last_node;
        last_node = last_node->next;
    }
    last_node->next = head;
    prev->next = NULL;

    ft_sign_index(last_node);

    return last_node;
}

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
