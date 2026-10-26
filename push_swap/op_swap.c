/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 10:11:43 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/08 13:59:39 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack = second;
}

void	sa(t_stack **stack_a, t_info *info)
{
	swap(stack_a);
	info->sa++;
	info->total_ops++;
	ft_printf("sa\n");
}

void	sb(t_stack **stack_b, t_info *info)
{
	swap(stack_b);
	info->sb++;
	info->total_ops++;
	ft_printf("sb\n");
}

void	ss(t_stack **stack_a, t_stack **stack_b, t_info *info)
{
	swap(stack_a);
	swap(stack_b);
	info->ss++;
	info->total_ops++;
	ft_printf("ss\n");
}
