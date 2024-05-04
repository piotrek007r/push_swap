/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:16:40 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/04 19:48:52 by piotr            ###   ########.fr       */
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

