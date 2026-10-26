/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 15:35:33 by eusoares          #+#    #+#             */
/*   Updated: 2026/10/19 16:45:58 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	disorder(t_stack *a)
{
	t_stack	*aux;
	float	mistakes;
	float	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	while (a)
	{
		aux = a->next;
		while (aux)
		{
			total_pairs++;
			if (a->value > aux->value)
				mistakes++;
			aux = aux->next;
		}
		a = a->next;
	}
	if (total_pairs == 0)
		return (0.0f);
	return (mistakes / total_pairs);
}
