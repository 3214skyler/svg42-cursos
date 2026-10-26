/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 14:12:19 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/20 14:33:08 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_matrix(char **matrix)
{
	int	i;

	i = 0;
	if (!matrix)
		return ;
	while (matrix[i])
	{
		free(matrix[i]);
		i++;
	}
	free(matrix);
}

void	split_and_process(char *arg, t_stack **stack_a)
{
	char	**matrix;
	int		i;

	if (!arg || arg[0] == '\0')
		(free_stack(stack_a), ft_putstr_fd("Error\n", 2), exit(1));
	matrix = ft_split(arg, ' ');
	if (!matrix || !matrix[0])
	{
		free_matrix(matrix);
		free_stack(stack_a);
		(ft_putstr_fd("Error\n", 2), exit(1));
	}
	i = 0;
	while (matrix[i])
	{
		if (!process_number(matrix[i], stack_a))
		{
			free_matrix(matrix);
			free_stack(stack_a);
			ft_putstr_fd("Error\n", 2);
			exit(1);
		}
		i++;
	}
	free_matrix(matrix);
}
