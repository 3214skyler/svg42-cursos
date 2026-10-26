/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 14:08:11 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/20 18:35:42 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_info(t_info *info)
{
	info->simple = false;
	info->medium = false;
	info->complex = false;
	info->bench = false;
	info->total_ops = 0;
	info->sa = 0;
	info->sb = 0;
	info->ss = 0;
	info->pa = 0;
	info->pb = 0;
	info->ra = 0;
	info->rb = 0;
	info->rr = 0;
	info->rra = 0;
	info->rrb = 0;
	info->rrr = 0;
}

bool	process_number(char *arg, t_stack **stack_a)
{
	long	value;

	if (!is_number(arg))
	{
		return (false);
	}
	if (has_overflow(arg, &value) || has_duplicate(*stack_a, (int)value))
	{
		return (false);
	}
	stack_add_back(stack_a, stack_new((int)value));
	return (true);
}

void	parse_arguments(int argc, char **argv, t_info *info, t_stack **stack_a)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--", 2) == 0)
		{
			if (ft_strncmp(argv[i], "--simple", 9) == 0)
				info->simple = true;
			else if (ft_strncmp(argv[i], "--medium", 9) == 0)
				info->medium = true;
			else if (ft_strncmp(argv[i], "--complex", 10) == 0)
				info->complex = true;
			else if (ft_strncmp(argv[i], "--bench", 8) == 0)
				info->bench = true;
			else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
				info->adaptive = true;
			else
				(free_stack(stack_a), ft_putstr_fd("Error\n", 2), exit(1));
		}
		else
			split_and_process(argv[i], stack_a);
		i++;
	}
}

static void	execute_sort(t_stack **stack_a, t_stack **stack_b, t_info *info,
		int size)
{
	if (size == 2 && (*stack_a)->index > (*stack_a)->next->index)
		sa(stack_a, info);
	else if (size == 3)
		sort_three(stack_a, info);
	else if (info-> simple)
		sort_simple(stack_a, stack_b, info, size);
	else if (info->medium)
		sort_chunks(stack_a, stack_b, info, size);
	else if (info->complex)
		sort_radix(stack_a, stack_b, info, size);
	else
		sort_adaptive(stack_a, stack_b, info, size);
}

int	main(int argc, char **argv)
{
	t_info	info;
	t_stack	*stack_a;
	t_stack	*stack_b;
	double	init_disorder;
	int		size;

	if (argc < 2)
		return (0);
	(init_info(&info), stack_a = NULL, stack_b = NULL);
	parse_arguments(argc, argv, &info, &stack_a);
	size = stack_size(stack_a);
	if (size > 1)
	{
		if (!info.simple && !info.medium && !info.complex)
			info.adaptive = true;
		index_stack(stack_a);
		init_disorder = disorder(stack_a) * 100;
		if (!is_sorted(stack_a))
			execute_sort(&stack_a, &stack_b, &info, size);
		if (info.bench)
			print_benchmark(&info, init_disorder);
	}
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
