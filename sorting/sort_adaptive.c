/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:43:23 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:30:30 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_sort_adaptive(t_stack *stack_A, t_stack *stack_B, t_bench *bench_vr)
{
	double	disorder;

	if (!stack_A || stack_A->length < 2)
		return ;
	disorder = ft_disorder(stack_A);
	if (disorder < 0.2)
		selection_sort(stack_A, stack_B, bench_vr);
	else if (disorder < 0.5)
		chunk_sort(stack_A, stack_B, bench_vr);
	else
		radix_sort(stack_A, stack_B, bench_vr, 0);
}
