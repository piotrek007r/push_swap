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

long ft_atoi(char *str);
void ft_error(void);
char *ft_strncpy(char *dest, char *str, int num);
void is_in_range(long *arr, int block_num);
void is_duplicate(long *arr, int block_num);
long *ft_split_int(char *str, int *block_num);

#endif