/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements_vol2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pruszkie <pruszkie@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:56:52 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/07 17:59:19 by pruszkie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap_push(t_Node **src, t_Node **dest, t_Node *to_push)
{
	if (to_push->type == 1)
		ft_operations(src, dest, 4);
	if (to_push->type == 2)
	{
		ft_operations(src, dest, 1);
		ft_operations(src, dest, 4);
	}
	if (to_push->type == 3)
	{
		ft_operations(src, dest, 2);
		ft_operations(src, dest, 4);
	}
	if (to_push->type == 4)
	{
		ft_operations(src, dest, 3);
		ft_operations(src, dest, 4);
	}
}

void	ft_rotate_push(t_Node **src, t_Node **dest, t_Node **to_push)
{
	int	common_val;

	common_val = 0;
	if ((*to_push)->rot > (*to_push)->target->rot)
		common_val = (*to_push)->target->rot;
	else
		common_val = (*to_push)->rot;
	while (common_val > 0)
	{
		ft_operations(src, dest, 8);
		(*to_push)->rot--;
		(*to_push)->target->rot--;
		common_val--;
	}
	while ((*to_push)->rot > 0)
	{
		ft_operations(src, dest, 6);
		(*to_push)->rot--;
	}
	while ((*to_push)->target->rot > 0)
	{
		ft_operations(src, dest, 7);
		(*to_push)->target->rot--;
	}
	ft_operations(src, dest, 4);
}

void	ft_reverse_push(t_Node **src, t_Node **dest, t_Node **to_push)
{
	int	common_val;

	common_val = 0;
	if ((*to_push)->rev > (*to_push)->target->rev)
		common_val = (*to_push)->target->rev;
	else
		common_val = (*to_push)->rev;
	while (common_val > 0)
	{
		ft_operations(src, dest, 11);
		(*to_push)->rev--;
		(*to_push)->target->rev--;
		common_val--;
	}
	while ((*to_push)->rev > 0)
	{
		ft_operations(src, dest, 9);
		(*to_push)->rev--;
	}
	while ((*to_push)->target->rev > 0)
	{
		ft_operations(src, dest, 10);
		(*to_push)->target->rev--;
	}
	ft_operations(src, dest, 4);
}

void	ft_rot_rev_push(t_Node **src, t_Node **dest, t_Node *to_push)
{
	while (to_push->rot > 0)
	{
		ft_operations(src, dest, 6);
		(to_push->rot)--;
	}
	while (to_push->target->rev > 0)
	{
		ft_operations(src, dest, 10);
		(to_push->target->rev)--;
	}
	ft_operations(src, dest, 4);
}

void	ft_rev_rot_push(t_Node **src, t_Node **dest, t_Node *to_push)
{
	while (to_push->rev > 0)
	{
		ft_operations(src, dest, 9);
		(to_push->rev)--;
	}
	while (to_push->target->rot > 0)
	{
		ft_operations(src, dest, 7);
		(to_push->target->rot)--;
	}
	ft_operations(src, dest, 4);
}
