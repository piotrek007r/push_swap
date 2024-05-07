/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculations_vol2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pruszkie <pruszkie@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:24:28 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/07 17:58:28 by pruszkie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_calc_case1(t_Node **curr)
{
	(*curr)->terget_val = 1;
	(*curr)->type = 1;
}

void	ft_calc_case2(t_Node **curr)
{
	(*curr)->terget_val = 2;
	(*curr)->type = 2;
}

void	ft_calc_case3(t_Node **curr)
{
	(*curr)->terget_val = 2;
	(*curr)->type = 3;
}

void	ft_calc_case4(t_Node **curr)
{
	(*curr)->terget_val = 2;
	(*curr)->type = 4;
}

int	ft_calc_case5(t_Node **curr, t_Node **target)
{
	if ((*curr)->rot >= (*target)->rot)
		return ((*curr)->rot);
	else if ((*curr)->rot <= (*target)->rot)
		return ((*target)->rot);
}
