/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 15:08:37 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/08 13:58:04 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = stack_last(*stack);
	*stack = first->next;
	(*stack)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
}

void	ra(t_stack **stack_a, t_info *info)
{
	rotate(stack_a);
	info->ra++;
	info->total_ops++;
	ft_printf("ra\n");
}

void	rb(t_stack **stack_b, t_info *info)
{
	rotate(stack_b);
	info->rb++;
	info->total_ops++;
	ft_printf("rb\n");
}

void	rr(t_stack **stack_a, t_stack **stack_b, t_info *info)
{
	rotate(stack_a);
	rotate(stack_b);
	info->rr++;
	info->total_ops++;
	ft_printf("rr\n");
}
