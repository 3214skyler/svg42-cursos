/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 10:57:00 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/07 10:57:01 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **dest, t_stack **src)
{
	t_stack	*node_to_move;

	if (!src || !*src)
		return ;
	node_to_move = *src;
	*src = node_to_move->next;
	if (*src)
		(*src)->prev = NULL;
	node_to_move->next = *dest;
	if (*dest)
		(*dest)->prev = node_to_move;
	*dest = node_to_move;
}

void	pa(t_stack **stack_a, t_stack **stack_b, t_info *info)
{
	push(stack_a, stack_b);
	info->pa++;
	info->total_ops++;
	ft_printf("pa\n");
}

void	pb(t_stack **stack_a, t_stack **stack_b, t_info *info)
{
	push(stack_b, stack_a);
	info->pb++;
	info->total_ops++;
	ft_printf("pb\n");
}
