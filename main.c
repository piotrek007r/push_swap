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
        // usleep(125000);
        // printf("ok\n");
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

int *split_int(char *str)
{
    int block_num;
    int curr_block;
    int block_pos;
    int *arr;
    int i;
    char *buffer;

    block_num = ft_block_count(str);
    arr = (int *)malloc(sizeof(int) * block_num);
    i = 0;
    curr_block = 0;
    block_pos = -2; // -2 becouse
    if (arr == NULL)
        ft_error();   // be carefull coz u have many places leading to this function
    while (str[i])
    {
        if (is_digit(str[i]) && is_space(str[i+1]))
        {
            //printf("Actual lenght of string to cut: %d\n", i - block_pos);
            buffer = (char *)malloc(sizeof(char) * (i - block_pos) + 10);
            buffer = ft_strncpy(buffer, str, (i - block_pos) + 1);
            //arr[curr_block] = ft_atoi(buffer);
            curr_block++;
            //printf("Extracted string: %s\n", buffer);
            free(buffer);
            block_pos = i;
            //str[i];
        printf("---Check position in string: %c\n",str[1]);
        }
        str++;
        i++;
    }
    i = 0;
    while (block_num > i)
    {
        //printf("Numbers after extraction: %d\n", arr[i]);
        i++;
    }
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
