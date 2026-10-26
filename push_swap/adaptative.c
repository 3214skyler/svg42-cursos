/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 11:28:59 by eusoares          #+#    #+#             */
/*   Updated: 2026/10/16 12:53:59 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_stack **stack_a, t_stack **stack_b,
			t_info *info, int size)
{
	float	d;

	d = disorder(*stack_a);
	if (d < 0.2)
		sort_simple(stack_a, stack_b, info, size);
	else if (d >= 0.2 && d <= 0.5)
		sort_chunks(stack_a, stack_b, info, size);
	else
		sort_radix(stack_a, stack_b, info, size);
}
