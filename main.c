// Place for Header!!

/* Error handler1: deals with all errors with are atoi related
    
*/
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

typedef struct Node
{
    int number;
    struct Node *next;
} Node;

void ft_error(void)
{
    printf("Error\n");  // dont forget to change to ft_printf
    exit (1);
}

int ft_atoi(char *str)
{
    int is_negative;
    int result;
    int no_error;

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
    while ((*str >= '0') && (*str <= '9'))
    {   
        no_error = 1; // flag used to check if no error spot during iter
        if (result > 0)
            result = result * 10;
        result = result + (*str - '0');
        str++;
    }
    if (!no_error)
        ft_error();
    return result * is_negative;
}

Node create_node(char *arr[])
{

} 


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
        // usleep(250000);
        if (is_digit(str[i]) && is_space(str[i+1]))
            count_block++;
        i++;
    }
    return (count_block);
}

int *split_int(char *str)
{
    int block_num;
    int *arr;

    block_num = ft_block_count(str);
    printf("--%d", block_num);
    arr = (int *)malloc(sizeof(int) * block_num);
    if (arr == NULL)
        ft_error();   // be carefull coz u have many places leading to this function
    
    // arr[0] = 1214;
    arr[1] = 2;

    // printf("%d", arr[1]);
    // free(arr);
    return arr;
}

int main(int argc, char *argv[])
{
    int i;
    int int_to_sort;

    i = 1;

    // This loop deals with separated argv passed  -/- CASE_1_ARGUMENTS -/-

    split_int(argv[1]);

    // while (i < argc)
    // {
    //     int_to_sort = ft_atoi(argv[i]);
    //     printf("Int number: %d - %d\n", i, int_to_sort);
    //     i++;
    // }


    // printf("%d", ft_atoi("4645642"));
    // printf("%d",ft_atoi("-142"));
    // printf("%d\n", atoi);
}

// example: "  -+12 23 111   /15 3 dd"