/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rrotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 15:19:01 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/08 13:58:58 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = stack_last(*stack);
	last->prev->next = NULL;
	last->next = first;
	last->prev = NULL;
	first->prev = last;
	*stack = last;
}

void	rra(t_stack **stack_a, t_info *info)
{
	reverse_rotate(stack_a);
	info->rra++;
	info->total_ops++;
	ft_printf("rra\n");
}

void	rrb(t_stack **stack_b, t_info *info)
{
	reverse_rotate(stack_b);
	info->rrb++;
	info->total_ops++;
	ft_printf("rrb\n");
}

void	rrr(t_stack **stack_a, t_stack **stack_b, t_info *info)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	info->rrr++;
	info->total_ops++;
	ft_printf("rrr\n");
}
