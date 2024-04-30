#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>

typedef struct Node
{
    int number;
    struct Node *next;
} Node;

// utility functions

long ft_atoi(char *str);
int ft_count_nodes(Node *head);
char *ft_strncpy(char *dest, char *str, int num);

// error handling

void ft_error(void);
void is_in_range(long *arr, int block_num);
void is_duplicate(long *arr, int block_num);

// input formatting

int is_digit(char c);
int is_space(char c);
int ft_block_count(char *str);
void *ft_extract(char *str, long **arr, int block_num);
long *ft_split_int(char *str, int *block_num);

// operations

Node *ft_swap_op(Node *head);
void ft_push_op(Node **stack_src, Node **stack_dest);
Node *ft_rotate_op(Node *head);
Node *ft_rotaterev_op(Node *head);

#endif
