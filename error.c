/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pruszkie <pruszkie@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 17:41:45 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/07 18:00:56 by pruszkie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(void)
{
	write(1, "Error\n", 6);
	exit(1);
}

void	is_in_range(long *arr, int block_num)
{
	int	i;

	i = 0;
	while (block_num > i)
	{
		if (arr[i] > INT_MAX || arr[i] < INT_MIN)
			ft_error();
		i++;
	}
}

void	ft_error_dup(t_Node *head)
{
	t_Node	*outer;
	t_Node	*inner;

	outer = head;
	while (outer != NULL)
	{
		inner = outer;
		while (inner->next != NULL)
		{
			if (outer->number == inner->next->number)
				ft_error();
			else
				inner = inner->next;
		}
		outer = outer->next;
	}
}

void	ft_is_sorted(t_Node *head)
{
	t_Node	*curr;
	t_Node	*prev;
	bool	not_sorted;

	curr = head;
	prev = head;
	while (curr->next != NULL)
	{
		prev = curr;
		if (prev->number > curr->next->number)
			not_sorted = true;
		curr = curr->next;
	}
	if (!not_sorted)
		exit(1);
}
