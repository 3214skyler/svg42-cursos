/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eusoares <eusoares@student.42luanda.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:12:12 by eusoares          #+#    #+#             */
/*   Updated: 2026/10/15 17:12:21 by eusoares         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)

{
	int	max_index;
	int	bits;

	max_index = size - 1;
	bits = 0;
	while (max_index > 0)
	{
		max_index = max_index >> 1;
		bits++;
	}
	return (bits);
}

static void	process_bit(t_stack **a, t_stack **b, t_info *info, int bit)
{
	int	count;

	count = stack_size(*a);
	while (count > 0)
	{
		if (((*a)->index >> bit) & 1)
			ra(a, info);
		else
			pb(a, b, info);
		count--;
	}
	while (*b)
		pa(a, b, info);
}

void	sort_radix(t_stack **stack_a, t_stack **stack_b,
		t_info *info, int size)
{
	int	max_bits;
	int	bit;

	max_bits = get_max_bits(size);
	bit = 0;
	while (bit < max_bits)
	{
		process_bit(stack_a, stack_b, info, bit);
		bit++;
	}
}
