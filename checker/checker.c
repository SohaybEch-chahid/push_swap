/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:09:20 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/02 18:54:26 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include <stdlib.h>

int	main(int ac, char **av)
{
	stack *stack_a;
	stack *stack_b;
	char	*op;
    bench *bench_vr;


	stack_a = ft_create_stack(ac, av);
	if (!stack_a)
		return (write(2, "Error\n", 6), 1);
    bench_vr = bench_init(stack_a);
	stack_b = ft_init_stack();
	if (!stack_b)
		return (ft_free_stack(stack_a), free(stack_a), 1);
	op = ft_get_operation();
	while (op)
	{
		if (!ft_apply_operation(stack_a, stack_b,bench_vr, op))
			return (write(2, "Error\n", 6), free(op), ft_free_stack(stack_a),
				ft_free_stack(stack_b), free(stack_a), free(stack_b), 1);
		free(op);
		op = ft_get_operation();
	}
	if (!is_empty(stack_b) || !ft_is_sorted(stack_a))
		write(2, "KO\n", 3);
	else
		write(2, "OK\n", 3);
	return (ft_free_stack(stack_a), free(stack_a), free(stack_b), 0);
}
