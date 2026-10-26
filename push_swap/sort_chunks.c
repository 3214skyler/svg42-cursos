/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_chunks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 12:09:01 by eusoares          #+#    #+#             */
/*   Updated: 2026/10/19 16:09:37 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_size(int size)
{
	int	chunk_size;

	chunk_size = 1;
	while (chunk_size * chunk_size < size)
		chunk_size++;
	return (chunk_size);
}

static int	find_max_pos(t_stack *stack)
{
	int	max_idx;
	int	max_pos;
	int	current_pos;

	max_idx = stack->index;
	max_pos = 0;
	current_pos = 0;
	while (stack)
	{
		if (stack->index > max_idx)
		{
			max_idx = stack->index;
			max_pos = current_pos;
		}
		current_pos++;
		stack = stack->next;
	}
	return (max_pos);
}

static void	push_chunks(t_stack **a, t_stack **b, t_info *info, int size)
{
	int	range[2];
	int	remaining;
	int	to_check;
	int	chunk_size;

	chunk_size = get_chunk_size(size);
	range[0] = 0;
	range[1] = chunk_size - 1;
	remaining = size;
	while (remaining > 0)
	{
		to_check = remaining;
		while (to_check > 0)
		{
			if (chunks_utils(a, b, info, range))
				remaining--;
			to_check--;
		}
		range[0] = range[1] + 1;
		range[1] += chunk_size;
		if (range[1] >= size)
			range[1] = size - 1;
	}
}

static void	bring_max_to_top(t_stack **b, t_info *info)
{
	int	max_pos;
	int	size;

	size = stack_size(*b);
	max_pos = find_max_pos(*b);
	if (max_pos <= size / 2)
	{
		while (max_pos > 0)
		{
			rb(b, info);
			max_pos--;
		}
	}
	else
	{
		while (max_pos < size)
		{
			rrb(b, info);
			max_pos++;
		}
	}
}

void	sort_chunks(t_stack **stack_a, t_stack **stack_b,
		t_info *info, int size)
{
	int	chunk_size;

	if (size < 2)
		return ;
	chunk_size = get_chunk_size(size);
	push_chunks(stack_a, stack_b, info, size);
	while (*stack_b)
	{
		bring_max_to_top(stack_b, info);
		pa(stack_a, stack_b, info);
	}
}
