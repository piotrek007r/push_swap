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

Node *ft_sign_index(Node *head)
{
    int index;
    Node *current;

    current = head; 
    index = 1;
    while (current != NULL)
    {
        current->index = index;
        current = current->next;
        index++;
    }
    return head;
}

void ft_print_output(int key)
{
    if (key == 1)
        write(1, "sa", 2);
    if (key == 2)
        write(1, "sb", 2);
    if (key == 3)
        write(1, "ss", 2);
    if (key == 4)
        write(1, "pa", 2);
    if (key == 5)
        write(1, "pb", 2);
    if (key == 6)
        write(1, "ra", 2);
    if (key == 7)
        write(1, "rb", 2);
    if (key == 8)
        write(1, "rr", 2);
    if (key == 9)
        write(1, "rra", 3);
    if (key == 10)
        write(1, "rrb", 3);
    if (key == 11)
        write(1, "rrr", 3);
    write(1, "\n", 2);
}

/*
Node *ft_target(Node **stack_b, Node *cur, int *fl)
{
    Node *temp;
    Node *target;
    Node *max;

    temp = *stack_b;
    target = NULL;
        *fl = 0;
        while (temp != NULL)
        {
            if (cur->number > temp->number && *fl != 1)
            {
                target = temp;
                *fl = 1;
            }
            if (target != NULL)
                if (target->number < temp->number)
                    if (temp->number < cur->number)
                        target = temp;
            temp = temp->next;
        }
        return (target);
}

Node ft_pusha_till3(Node **stack_a, Node **stack_b)
{
    Node *current;
    Node *target;
    int stack_len;
    int *has_smaller; 

    current = *stack_a;
    stack_len = ft_count_nodes(*stack_a);
    *has_smaller = 0;

    while (stack_len > 3)
    {
        target = ft_target(stack_b, current, has_smaller);
        if (*has_smaller == 0)
            target = ft_find_max(*stack_b, current->number);
        printf("for node: %d with value: %d the best target is: %d\n", current->index, current->number, target->number);
        current = current->next;
        stack_len--;
    }
}
*/