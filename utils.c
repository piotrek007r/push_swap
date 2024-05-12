/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 17:34:56 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/10 21:24:04 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(char *str)
{
	int		is_negative;
	long	result;
	int		no_error;

	is_negative = 1;
	result = 0;
	no_error = 0;
	while (*str && *str == ' ')
		str++;
	if (*str == '-')
	{
		is_negative = -1;
		str++;
	}
	else if (*str == '+')
		str++;
	while (*str >= '0' && *str++ <= '9')
	{
		no_error = 1;
		result = (result * 10) + *(str - 1) - '0';
	}
	if (!no_error)
		ft_error();
	return (result * is_negative);
}

void	copy_substring(char *src, char *dest, int start, int end)
{
	while (start < end)
	{
		*dest = src[start];
		dest++;
		start++;
	}
	*dest = '\0';
}

// char	*ft_strncpy(char *dest, char *str, int num)
// {
// 	int	i;

// 	i = 0;
// 	while (num > i)
// 	{
// 		dest[i] = str[i];
// 		i++;
// 	}
// 	i = 0;
// 	while (str[i])
// 	{
// 		i++;
// 	}
// 	if (!is_digit(str[i - 1]))
// 		ft_error();
// 	dest[i] = '\0';
// 	return (dest);
// }
