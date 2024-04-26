// Place for Header!!

/* Error handler1: deals with all errors with are atoi related

*/
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <limits.h>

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

long ft_atoi(char *str)
{
    int is_negative;
    long result;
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
        if (is_digit(str[i]) && is_space(str[i+1]))
            count_block++;
        i++;
    }
    return (count_block);
}

char *ft_strncpy(char *dest, char *str, int num)
{
    int i;

    i = 0;
    while (num > i)
    {
        dest[i] = str[i];
        i++;
    }
    dest[i] = '\0';
    return dest;
}

void *ft_extract(char *str, long **arr, int block_num)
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
        if (is_digit(str[i]) && is_space(str[i+1]))
        {   
            block_size = i - begin_block;
            buffer = (char *)malloc(sizeof(char) * (i - begin_block) + 2); // consider guard check for alloc
            buffer = ft_strncpy(buffer, str + (begin_block + 1), (i - begin_block) + 1);
            (*arr)[curr_block] = ft_atoi(buffer);
            curr_block++;
            free(buffer);
            begin_block = i;
        }
        i++;
    }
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

void is_duplicate(long *arr, int block_num)
{
    int i;
    int j;
    int is_duplicated;

    i = 0;
    is_duplicated = 0;
    while (block_num > i)
    {
        j = 0;
        while ((i - j) > 0)
        {
            if (arr[i] == arr[j])
                ft_error();
            j++;
        }
        i++;
    }
}

long *split_int(char *str)
{
    int block_num;
    long *arr;
    int i;

    block_num = ft_block_count(str);
    arr = (long *)malloc(sizeof(long) * block_num);
    if (arr == NULL)
        ft_error();   // be carefull coz u have many places leading to this function
    ft_extract(str, &arr, block_num);
    is_in_range(arr, block_num);
    is_duplicate(arr, block_num);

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
