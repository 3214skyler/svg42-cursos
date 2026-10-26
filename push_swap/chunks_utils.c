/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 18:13:42 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/15 18:16:15 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunks_utils(t_stack **a, t_stack **b, t_info *info, int range[2])
{
	if ((*a)->index >= range[0] && (*a)->index <= range[1])
	{
		pb(a, b, info);
		return (1);
	}
	ra(a, info);
	return (0);
}
