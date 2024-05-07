/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_main.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pruszkie <pruszkie@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:02:35 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/07 18:00:25 by pruszkie         ###   ########.fr       */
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
	if (key == 1)
		write(1, "sa", 2);
	if (key == 2)
		write(1, "sb", 2);
	if (key == 3)
		write(1, "ss", 2);
	if (key == 4)
		write(1, "pb", 2);
	if (key == 5)
		write(1, "pa", 2);
	if (key == 6)
		write(1, "ra", 2);
	if (key == 7)
		write(1, "rb", 2);
	if (key == 8)
		write(1, "rr", 2);
	if (key == 9)
		write(1, "rra", 3);
	if (key == 10)
		write(1, "rrb", 3);
	if (key == 11)
		write(1, "rrr", 3);
	write(1, "\n", 1);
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
