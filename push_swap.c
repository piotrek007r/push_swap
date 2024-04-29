// Place for Header!!

#include "push_swap.h"

/* Error handler1: deals with all errors with are atoi related

*/

Node print_list(Node *head)
{
    Node *current;

    current = head;
    while (current != NULL)
    {
        printf("Node: %d\n", current->number);
        current = current->next;
    }
}

void delete_list(Node **head)
{
    Node *prev;

    while((*head) != NULL)
    {
        prev = *head;
       (*head) = (*head)->next;
       free(prev);
       prev = NULL;
    }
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

Node *ft_swap_op(Node *head)
{
    Node *temp;
    
    temp = head->next;
    if (head != NULL && head->next != NULL) {
        head->next = temp->next;
        temp->next = head;
        head = temp; 
    }
    return head;
}

void ft_push_op(Node **stack_src, Node **stack_dest)
{
    Node *node_to_push;

    node_to_push = *stack_src;
    *stack_src = (*stack_src)->next;
    node_to_push->next = *stack_dest; 
    *stack_dest = node_to_push;
}

Node *ft_rotate_op(Node *head)
{
    Node *first_node;
    Node *last_node;
    Node *second_node;
    Node *second_last_node;

    if (head == NULL || head->next == NULL)
        return head; // No operation needed if list is empty or has only one node

    first_node = head;
    second_node = head->next;
    last_node = head;
    while (last_node->next != NULL)
    {
        second_last_node = last_node;
        last_node = last_node->next;
    }
    // Move the first node to the end
    second_last_node->next = first_node;
    first_node->next = NULL;

    // Move the last node to the beginning
    last_node->next = second_node;
    head = last_node;

    printf("last_node: %d\n", head->number);

    return head;
}

void ft_operations(Node **stack_a, Node **stack_b, int key)
{
    if (((key == 1) || (key == 3)) && (ft_count_nodes(*stack_a) > 1))
       *stack_a = ft_swap_op(*stack_a);
    if (((key == 2) || (key == 3)) && (ft_count_nodes(*stack_b) > 1))
       *stack_b = ft_swap_op(*stack_b);
    if ((key == 4) && (ft_count_nodes(*stack_a) > 0))
        ft_push_op(stack_a, stack_b);
    if ((key == 5) && (ft_count_nodes(*stack_b) > 0))
        ft_push_op(stack_b, stack_a);
    if (((key == 6) || (key == 8)) && (ft_count_nodes(*stack_a) > 1))
        *stack_a = ft_rotate_op(*stack_a);
    if (((key == 7) || (key == 8)) && (ft_count_nodes(*stack_a) > 1))
        *stack_b = ft_rotate_op(*stack_b);
}
Node *ft_list_cretion (Node *head, int num)
{   
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL)
        ft_error();
    Node *current;

    new_node->number = num;
    new_node->next = NULL;
    current = head;

    if (head == NULL)
        return new_node;
    else
    {
        while (current->next != NULL)
            current = current->next;
        current->next = new_node;
    }
    return head;
}

int main(int argc, char *argv[])
{
    int i;
    int j;
    long *arr;
    int num_of_int;
    Node *stack_a;
    Node *stack_b;

    stack_a = NULL;
    stack_b = NULL;
    i = 1;
    num_of_int = 0;
    while (argc > i)
    {
        arr = ft_split_int(argv[i], &num_of_int);
        j = 0;
        while (num_of_int > j)
        {
            stack_a = ft_list_cretion(stack_a, arr[j]);
            j++;
        }
        free(arr);
        i++;
    }
    ft_operations(&stack_a, &stack_b, 6);

    // delete_list(&stack_a);
    // delete_list(&stack_b);

    print_list(stack_a);
    printf("-------------\n");
    print_list(stack_b);

}

/*
example: 
"  -+12 23 111   /15 3 dd"
"12 555 64 6   81 158"

*/

