/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 14:10:48 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/08 14:11:00 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_stack *stack_a)
{
	t_stack	*current;
	t_stack	*compare;
	int		idx;

	current = stack_a;
	while (current)
	{
		idx = 0;
		compare = stack_a;
		while (compare)
		{
			if (current->value > compare->value)
				idx++;
			compare = compare->next;
		}
		current->index = idx;
		current = current->next;
	}
}
