/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: piotr <piotr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/07 16:13:57 by pruszkie          #+#    #+#             */
/*   Updated: 2024/05/08 22:43:47 by piotr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct t_Node
{
	int				number;
	int				index;
	int				terget_val;
	int				rot;
	int				type;
	int				rev;
	struct t_Node	*next;
	struct t_Node	*target;
}					t_Node;

// main function;

t_Node				*ft_list_cretion(t_Node *head, int num);

// utility functions

long				ft_atoi(char *str);
int					ft_count_nodes(t_Node *head);
t_Node				*ft_sign_index(t_Node *head);
void				ft_print_output(int key);
void				delete_list(t_Node **head);
void				copy_substring(char *src, char *dest, int start, int end);

// error handling

void				ft_error(void);
void				is_in_range(long *arr, int block_num);
void				ft_error_dup(t_Node *head);
void				ft_is_sorted(t_Node *head);
void				ft_last_case(char *str);

// input formatting

int					is_digit(char c);
int					is_space(char c);
int					ft_block_count(char *str);
void				ft_extract(char *str, long **arr);
long				*ft_split_int(char *str, int *block_num);

// operations

t_Node				*ft_swap_op(t_Node *head);
void				ft_push_op(t_Node **stack_src, t_Node **stack_dest);
t_Node				*ft_rotate_op(t_Node *head);
t_Node				*ft_rotaterev_op(t_Node *head);
void				ft_operations(t_Node **stack_a, t_Node **stack_b, int key);

// targeting

t_Node				*ft_get_node_to_push(t_Node *stack_a);
t_Node				*ft_target(t_Node **stack_b, t_Node *cur, int *fl);
t_Node				*ft_find_max(t_Node *stack_b, int num);
t_Node				*ft_find_min(t_Node *stack, int num);

t_Node				*ft_target_in_a(t_Node **stack_b, t_Node *cur, int *fl);

// calculations

void				ft_rot_rev(t_Node **curr, int len);
int					ft_cheapest_typing(t_Node **curr, int arr[]);
void				ft_calc_case1(t_Node **curr);
void				ft_calc_case2(t_Node **curr);
void				ft_calc_case3(t_Node **curr);
void				ft_calc_case4(t_Node **curr);
int					ft_calc_case5(t_Node **curr, t_Node **target);
int					ft_calc_case6(t_Node **curr, t_Node **target);
void				ft_calc_main(t_Node **curr, t_Node **target,
						t_Node *stack_a, t_Node *stack_b);

// movements

void				ft_swap_push(t_Node **src, t_Node **dest, t_Node *to_push);
void				ft_rotate_push(t_Node **src, t_Node **dest,
						t_Node **to_push);
void				ft_reverse_push(t_Node **src, t_Node **dest,
						t_Node **to_push);
void				ft_rot_rev_push(t_Node **src, t_Node **dest,
						t_Node *to_push);
void				ft_rev_rot_push(t_Node **src, t_Node **dest,
						t_Node *to_push);
void				ft_push_to_b(t_Node **src, t_Node **dest);
void				ft_rot_rev_on_a(t_Node **target, t_Node **stack_a,
						t_Node **stack_b);
void				ft_push_a_to_b(t_Node **stack_a, t_Node **stack_b);
void				ft_push_b_to_a(t_Node **stack_a, t_Node **stack_b);

t_Node				print_list(t_Node *head);

#endif
