/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:28:20 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/01 20:48:15 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_sort(stack *stack_A,stack *stack_B, bench *bench_vr, t_options *options)
{
	if (options->simple)
		selection_sort(stack_A, stack_B, bench_vr);
	else if (options->medium)
		chunk_sort(stack_A, stack_B, bench_vr);
	else if (options->complex)
            radix_sort(stack_A, stack_B, bench_vr, 0);
	else
		ft_sort_adaptive(stack_A, stack_B, bench_vr);
}
