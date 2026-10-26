/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 15:36:15 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/16 12:54:36 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_stack *stack)
{
	int	min_idx;
	int	min_pos;
	int	current_pos;

	min_idx = stack->index;
	min_pos = 0;
	current_pos = 0;
	while (stack)
	{
		if (stack->index < min_idx)
		{
			min_idx = stack->index;
			min_pos = current_pos;
		}
		current_pos++;
		stack = stack->next;
	}
	return (min_pos);
}

void	sort_three(t_stack **stack_a, t_info *info)
{
	int	a;
	int	b;
	int	c;

	a = (*stack_a)->index;
	b = (*stack_a)->next->index;
	c = (*stack_a)->next->next->index;
	if (a > b && b < c && a < c)
		sa(stack_a, info);
	else if (a > b && b > c)
	{
		sa(stack_a, info);
		rra(stack_a, info);
	}
	else if (a > b && b < c && a > c)
		ra(stack_a, info);
	else if (a < b && b > c && a < c)
	{
		sa(stack_a, info);
		ra(stack_a, info);
	}
	else if (a < b && b > c && a > c)
		rra(stack_a, info);
}

void	sort_simple(t_stack **stack_a, t_stack **stack_b,
		t_info *info, int size)
{
	int	min_pos;

	while (size > 3)
	{
		min_pos = find_min_pos(*stack_a);
		if (min_pos <= size / 2)
			while (min_pos--)
				ra(stack_a, info);
		else
			while (min_pos++ < size)
				rra(stack_a, info);
		pb(stack_a, stack_b, info);
		size--;
	}
	sort_three(stack_a, info);
	while (*stack_b)
		pa(stack_a, stack_b, info);
}
