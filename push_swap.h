#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>
# include <stdbool.h>
# include <string.h>

typedef struct Node
{
    int number;
    int index;
    int terget_val;
    int rot;
    int type;
    int rev;
    struct Node *next;
    struct Node *target;
} Node;

// main function;



// utility functions

long ft_atoi(char *str);
int ft_count_nodes(Node *head);
Node *ft_sign_index(Node *head);
char *ft_strncpy(char *dest, char *str, int num);
void ft_print_output(int key);
void ft_clean_stack(Node **stack);
void delete_list(Node **head);

// error handling

void ft_error(void);
void is_in_range(long *arr, int block_num);
void ft_error_dup(Node *head);
void ft_is_sorted(Node *head);

// input formatting

int is_digit(char c);
int is_space(char c);
int ft_block_count(char *str);
void ft_extract(char *str, long **arr, int block_num);
long *ft_split_int(char *str, int *block_num);

// operations

Node *ft_swap_op(Node *head);
void ft_push_op(Node **stack_src, Node **stack_dest);
Node *ft_rotate_op(Node *head);
Node *ft_rotaterev_op(Node *head);
void ft_operations(Node **stack_a, Node **stack_b, int key);

// targeting

Node *ft_get_node_to_push(Node *stack_a);
Node *ft_target(Node **stack_b, Node *cur, int *fl);
Node *ft_find_max(Node *stack_b, int num);
Node *ft_target_in_a(Node **stack_b, Node *cur, int *fl);

// calculations

void ft_rot_rev(Node **curr, int len);
int ft_cheapest_typing(Node **curr, int arr[]);
void ft_calc_case1(Node **curr);
void ft_calc_case2(Node **curr);
void ft_calc_case3(Node **curr);
void ft_calc_case4(Node **curr);
int ft_calc_case5(Node **curr, Node **target);
int ft_calc_case6(Node **curr, Node **target);
void ft_calc_main(Node **curr, Node **target, Node *stack_a, Node *stack_b);

// movements

void ft_swap_push(Node **src, Node **dest, Node *to_push);
void ft_rotate_push(Node **src, Node **dest, Node **to_push);
void ft_reverse_push(Node **src, Node **dest, Node **to_push);
void ft_rot_rev_push(Node **src, Node **dest, Node *to_push);
void ft_rev_rot_push(Node **src, Node **dest, Node *to_push);
void ft_push_to_b(Node **src, Node **dest);
void ft_rot_rev_on_a(Node **target, Node **stack_a, Node **stack_b);
void ft_push_a_to_b(Node **stack_a, Node **stack_b);
void ft_push_b_to_a(Node **stack_a, Node **stack_b);

#endif
