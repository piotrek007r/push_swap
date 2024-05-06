/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_to_arr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:17:53 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/06 23:00:32 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int is_digit(char c)
{
    if ((c >= '0') && (c <= '9'))
        return (1);
    return (0);
}

int is_space(char c)
{
    if ((c == ' ') || (c == '\t') || (c == '\0') || (c == '\n'))
        return (1);
    return (0);
}

int ft_block_count(char *str)
{
    int count_block;
    int i;

    count_block = 0;
    i = 0;
    while (str[i])
    {
        if (is_digit(str[i]) && !is_digit(str[i+1]))
            count_block++;
        i++;
    }
    return (count_block);
}

void ft_extract(char *str, long **arr, int block_num)
{
    char *buffer;
    int curr_block;
    int begin_block;
    int block_size;
    int i;

    i = 0;
    curr_block = 0;
    begin_block = -1; // -2 becouse
    while (str[i])
    {
            if(str[i+1] == '\0')
            {
                return;
            }
                printf("-----------shit happens %c\n", str[i]);
        if (is_digit(str[i]) && !is_digit(str[i+1]))
        {
            block_size = i - begin_block;
            buffer = (char *)malloc(sizeof(char) * (block_size + 2)); // consider guard check for alloc
            if (buffer == NULL)
                exit (1);
            buffer = ft_strncpy(buffer, str + (begin_block + 1), (i - begin_block) + 1);
            (*arr)[curr_block] = ft_atoi(buffer);
            curr_block++;
            free(buffer);
            begin_block = i;
        }
        i++;
    }    
}

long *ft_split_int(char *str, int *block_num)
{
    long *arr;
    int i;

    *block_num = ft_block_count(str);
    arr = (long *)malloc(sizeof(long) * (*block_num));
    if (arr == NULL)
        ft_error();   // be carefull coz u have many places leading to this function
    ft_extract(str, &arr, *block_num);
    is_in_range(arr, *block_num);

    return arr;
}
