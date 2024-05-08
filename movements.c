/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:02:02 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/08 22:39:43 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rot_rev_on_a(t_Node **target, t_Node **stack_a, t_Node **stack_b)
{
	if ((*target)->rot <= (*target)->rev)
	{
		while ((*target)->rot > 0)
		{
			ft_operations(stack_a, stack_b, 6);
			(*target)->rot--;
		}
	}
	else
	{
		while ((*target)->rev > 0)
		{
			ft_operations(stack_a, stack_b, 9);
			(*target)->rev--;
		}
	}
}

void	ft_push_to_b(t_Node **src, t_Node **dest)
{
	t_Node	*to_push;

	to_push = ft_get_node_to_push(*src);
	if (to_push->type <= 4 && to_push->type >= 1)
		ft_swap_push(src, dest, to_push);
	if (to_push->type == 5)
		ft_rotate_push(src, dest, &to_push);
	if (to_push->type == 6)
		ft_reverse_push(src, dest, &to_push);
	if (to_push->type == 7)
		ft_rot_rev_push(src, dest, to_push);
	if (to_push->type == 8)
		ft_rev_rot_push(src, dest, to_push);
}

void	ft_push_a_to_b(t_Node **stack_a, t_Node **stack_b)
{
	t_Node	*current;
	t_Node	*target;
	int		stack_a_len;
	int		has_smaller;

	has_smaller = 3;
	current = *stack_a;
	stack_a_len = ft_count_nodes(*stack_a);
	while (stack_a_len > 3)
	{
		current = *stack_a;
		while (current != NULL)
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

void	ft_push_b_to_a(t_Node **stack_a, t_Node **stack_b)
{
	t_Node	*current;
	t_Node	*target;
	int		has_bigger;
	int		stack_len;

	has_bigger = 3;
	stack_len = ft_count_nodes(*stack_b);
	current = *stack_b;
	while (stack_len > 0)
	{
		target = ft_target_in_a(stack_a, current, &has_bigger);
		if (has_bigger == 0)
			target = ft_find_min(*stack_a, current->number);
		ft_rot_rev(&target, ft_count_nodes(*stack_a));
		ft_rot_rev_on_a(&target, stack_a, stack_b);
		ft_operations(stack_a, stack_b, 5);
		current = *stack_b;
		stack_len--;
	}
}

		// printf("for b_node %d num %d target is %d\n",
		// current->index, current->number, target->number);