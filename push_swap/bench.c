/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dodiogo <dodiogo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 15:07:35 by dodiogo           #+#    #+#             */
/*   Updated: 2026/10/20 19:07:26 by dodiogo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_counters(t_info *info)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(info->sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(info->sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(info->ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(info->pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(info->pb, 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putstr_fd(" ra: ", 2);
	ft_putnbr_fd(info->ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(info->rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(info->rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(info->rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(info->rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(info->rrr, 2);
	ft_putstr_fd("\n", 2);
}

static void	print_strategy(t_info *info, double disorder)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (info->simple)
		ft_putstr_fd("Simple / O(n²)\n", 2);
	else if (info->medium)
		ft_putstr_fd("Medium / O(n√n)\n", 2);
	else if (info->complex)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (disorder < 20.0)
		ft_putstr_fd("Adaptive / O(n²)\n", 2);
	else if (disorder <= 50.0)
		ft_putstr_fd("Adaptive / O(n√n)\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

void	print_benchmark(t_info *info, double init_disorder)
{
	int	integral;
	int	decimal;

	integral = (int)init_disorder;
	decimal = ((int)(init_disorder * 100)) % 100;
	if (decimal < 0)
		decimal *= -1;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(integral, 2);
	ft_putstr_fd(".", 2);
	if (decimal < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(decimal, 2);
	ft_putstr_fd("%\n", 2);
	print_strategy(info, init_disorder);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(info->total_ops, 2);
	ft_putstr_fd("\n", 2);
	print_counters(info);
}
