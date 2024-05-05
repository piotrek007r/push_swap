#include "push_swap.h"

void ft_error(void)
{
    printf("Error\n");  // dont forget to change to ft_printf
    exit (1);
}

void is_in_range(long *arr, int block_num)
{
    int i;

    i = 0;
    while (block_num > i)
    {
        if (arr[i] > INT_MAX || arr[i] < INT_MIN)
            ft_error();
        i++;
    }
}

// void is_duplicate(long *arr, int block_num)
// {
//     int i;
//     int j;
//     int is_duplicated;

//     i = 0;
//     is_duplicated = 0;
//     while (block_num > i)
//     {
//         j = 0;
//         while ((i - j) > 0)
//         {
//             if (arr[i] == arr[j])
//                 ft_error();
//             j++;
//         }
//         i++;
//     }
// }

