/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   targeting.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:02:23 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/08 22:38:38 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_Node	*ft_find_min(t_Node *stack, int num)
{
	t_Node	*curr;
	t_Node	*max;

	curr = stack;
	max = stack;
	while (curr != NULL)
	{
		if (num > curr->number)
		{
			num = curr->number;
			max = curr;
		}
		curr = curr->next;
	}
	return (max);
}

t_Node	*ft_find_max(t_Node *stack, int num)
{
	t_Node	*curr;
	t_Node	*max;

	curr = stack;
	max = stack;
	while (curr != NULL)
	{
		if (num < curr->number)
		{
			num = curr->number;
			max = curr;
		}
		curr = curr->next;
	}
	return (max);
}

t_Node	*ft_get_node_to_push(t_Node *stack_a)
{
	t_Node	*to_push;
	t_Node	*curr;

	to_push = stack_a;
	curr = stack_a;
	while (curr != NULL)
	{
		if (to_push->terget_val > curr->terget_val)
			to_push = curr;
		curr = curr->next;
	}
	return (to_push);
}

t_Node	*ft_target(t_Node **stack_b, t_Node *cur, int *fl)
{
	t_Node	*temp;
	t_Node	*target;

	temp = *stack_b;
	target = NULL;
	*fl = 0;
	while (temp != NULL)
	{
		if (cur->number > temp->number && *fl != 1)
		{
			target = temp;
			*fl = 1;
		}
		if (target != NULL)
			if (target->number < temp->number)
				if (temp->number < cur->number)
					target = temp;
		temp = temp->next;
	}
	return (target);
}

t_Node	*ft_target_in_a(t_Node **stack_b, t_Node *cur, int *fl)
{
	t_Node	*temp;
	t_Node	*target;

	temp = *stack_b;
	target = NULL;
	*fl = 0;
	while (temp != NULL)
	{
		if (cur->number < temp->number && *fl != 1)
		{
			target = temp;
			*fl = 1;
		}
		if (target != NULL)
			if (target->number > temp->number)
				if (temp->number > cur->number)
					target = temp;
		temp = temp->next;
	}
	return (target);
}
