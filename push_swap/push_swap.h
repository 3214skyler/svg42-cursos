/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 14:49:06 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/19 16:10:51 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include "libft/libft.h"
# include <stdbool.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

typedef struct s_info
{
	bool			simple;
	bool			medium;
	bool			complex;
	bool			adaptive;
	bool			bench;

	int				total_ops;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_info;

bool				is_number(char *str);
bool				has_overflow(char *str, long *result);
bool				has_duplicate(t_stack *stack, int value);
bool				process_number(char *arg, t_stack **stack_a);
bool				is_sorted(t_stack *stack);

t_stack				*stack_new(int value);
t_stack				*stack_last(t_stack *stack);
int					stack_size(t_stack *stack);
int					chunks_utils(t_stack **a, t_stack **b, t_info *info,
						int range[2]);
void				stack_add_back(t_stack **stack, t_stack *new_node);
void				free_stack(t_stack **stack);
void				sa(t_stack **stack_a, t_info *info);
void				sb(t_stack **stack_b, t_info *info);
void				ss(t_stack **stack_a, t_stack **stack_b, t_info *info);
void				pa(t_stack **stack_a, t_stack **stack_b, t_info *info);
void				pb(t_stack **stack_a, t_stack **stack_b, t_info *info);
void				ra(t_stack **stack_a, t_info *info);
void				rb(t_stack **stack_b, t_info *info);
void				rr(t_stack **stack_a, t_stack **stack_b, t_info *info);
void				rra(t_stack **stack_a, t_info *info);
void				rrb(t_stack **stack_b, t_info *info);
void				rrr(t_stack **stack_a, t_stack **stack_b, t_info *info);
void				sort_three(t_stack **stack_a, t_info *info);
void				index_stack(t_stack *stack_a);
void				split_and_process(char *arg, t_stack **stack_a);
void				sort_simple(t_stack **stack_a, t_stack **stack_b,
						t_info *info, int size);
void				sort_chunks(t_stack **stack_a, t_stack **stack_b,
						t_info *info, int size);
void				sort_radix(t_stack **stack_a, t_stack **stack_b,
						t_info *info, int size);
float				disorder(t_stack *a);
void				sort_adaptive(t_stack **stack_a, t_stack **stack_b,
						t_info *info, int size);
void				print_benchmark(t_info *info, double init_disorder);

#endif
