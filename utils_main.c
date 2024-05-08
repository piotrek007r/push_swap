/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_main.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:02:35 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/08 11:21:00 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_Node	*ft_list_cretion(t_Node *head, int num)
{
	t_Node	*new_node;
	t_Node	*current;

	new_node = malloc(sizeof(t_Node));
	if (new_node == NULL)
		ft_error();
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

int	ft_count_nodes(t_Node *head)
{
	int		counter;
	t_Node	*curr;

	curr = head;
	counter = 0;
	while (curr != NULL)
	{
		curr = curr->next;
		counter++;
	}
	return (counter);
}

t_Node	*ft_sign_index(t_Node *head)
{
	int		index;
	t_Node	*current;

	current = head;
	index = 1;
	while (current != NULL)
	{
		current->index = index;
		current = current->next;
		index++;
	}
	return (head);
}

void	ft_print_output(int key)
{
	ssize_t ret;

	if (key == 1)
		ret = write(1, "sa\n", 3);
	if (key == 2)
		ret = write(1, "sb\n", 3);
	if (key == 3)
		ret = write(1, "ss\n", 3);
	if (key == 4)
		ret = write(1, "pb\n", 3);
	if (key == 5)
		ret = write(1, "pa\n", 3);
	if (key == 6)
		ret = write(1, "ra\n", 3);
	if (key == 7)
		ret = write(1, "rb\n", 3);
	if (key == 8)
		ret = write(1, "rr\n", 3);
	if (key == 9)
		ret = write(1, "rra\n", 4);
	if (key == 10)
		ret = write(1, "rrb\n", 4);
	if (key == 11)
		ret = write(1, "rrr\n", 4);
	(void)ret;
}

void	delete_list(t_Node **head)
{
	t_Node	*prev;

	while ((*head) != NULL)
	{
		prev = *head;
		(*head) = (*head)->next;
		free(prev);
		prev = NULL;
	}
}
