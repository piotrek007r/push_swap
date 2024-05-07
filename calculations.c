/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculations.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pruszkie <pruszkie@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:01:38 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/07 18:02:43 by pruszkie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rot_rev(t_Node **curr, int len)
{
	(*curr)->rot = (*curr)->index - 1;
	(*curr)->rev = len - (*curr)->index + 1;
}

int	ft_cheapest_typing(t_Node **curr, int arr[])
{
	int	counter;
	int	cheapest;

	counter = 0;
	cheapest = arr[0];
	(*curr)->type = counter + 5;
	while (counter < 4)
	{
		if (cheapest > arr[counter])
		{
			cheapest = arr[counter];
			(*curr)->type = counter + 5;
		}
		counter++;
	}
	return (cheapest);
}

int	ft_calc_case6(t_Node **curr, t_Node **target)
{
	if ((*curr)->rev >= (*target)->rev)
		return ((*curr)->rev);
	else if ((*curr)->rev <= (*target)->rev)
		return ((*target)->rev);
}

void	ft_calc_main(t_Node **curr, t_Node **target, t_Node *stack_a,
		t_Node *stack_b)
{
	int	arr[4];

	if (((*curr)->index == 1) && ((*target)->index == 1))
		ft_calc_case1(curr);
	else if (((*curr)->index == 2) && ((*target)->index == 1))
		ft_calc_case2(curr);
	else if (((*curr)->index == 1) && ((*target)->index == 2))
		ft_calc_case3(curr);
	else if (((*curr)->index == 2) && ((*target)->index == 2))
		ft_calc_case4(curr);
	else
	{
		ft_rot_rev(curr, ft_count_nodes(stack_a));
		ft_rot_rev(target, ft_count_nodes(stack_b));
		arr[0] = ft_calc_case5(curr, target);
		arr[1] = ft_calc_case6(curr, target);
		arr[2] = (*curr)->rot + (*target)->rev;
		arr[3] = (*curr)->rev + (*target)->rot;
		(*curr)->terget_val = ft_cheapest_typing(curr, arr) + 1;
	}
}

/*
Types of instructions description:
1 - push
2 - swap current
3 - swap target
4 - swap both
5 - rotate
6 - reverse
7 - rot current + rev target
8 - rev current + rot target
*/
