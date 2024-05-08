/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 17:41:45 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/08 23:12:04 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_error(void)
{
	ssize_t	ret;

	ret = write(2, "Error\n", 6);
	(void)ret;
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
	not_sorted = false;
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

void	ft_last_case(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	while (i >= 0)
	{
		if (is_digit(str[i]))
			break ;
		if (!is_space(str[i]))
			ft_error();
		i--;
	}
}
