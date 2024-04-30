#include "push_swap.h"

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

int ft_count_nodes(Node *head)
{
    int counter;
    Node *curr;

    curr = head;
    counter = 0;
    while (curr != NULL)
    {
        curr = curr->next;
        counter++;
    }
    return counter;
}
