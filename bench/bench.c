/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:52:47 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 01:45:41 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/ft_printf.h"
#include "../push_swap.h"

char	*return_complexity(t_bench *benvar, t_options *op)
{
	if (op->adaptive)
	{
		if (benvar->disorder < 20)
			return ("O(n²)");
		else if (benvar->disorder < 50)
			return ("O(n√n)");
		else
			return ("O(n log n)");
	}
	return (NULL);
}

t_bench	*bench_init(t_stack *stack, t_options *op)
{
	t_bench		*bench_var;
	const char	*cx;

	bench_var = malloc(sizeof(t_bench));
	if (!bench_var)
		return (NULL);
	bench_var->disorder = ft_disorder(stack) * 100;
	ft_bzero(bench_var->strategy, 30);
	if (op->simple)
		ft_memcpy(bench_var->strategy, "Simple / O(n²)", 15);
	else if (op->medium)
		ft_memcpy(bench_var->strategy, "Medium / O(n√n)", 17);
	else if (op->complex)
		ft_memcpy(bench_var->strategy, "Complex / O(n log n)", 20);
	else if (op->adaptive)
	{
		ft_memcpy(bench_var->strategy, "Adaptive / ", 11);
		cx = return_complexity(bench_var, op);
		ft_memcpy(bench_var->strategy + 11, cx, ft_strlen(cx) + 1);
	}
	bench_var->total_ops = 0;
	ft_bzero(bench_var->op, sizeof(bench_var->op));
	return (bench_var);
}

void	print_bench(t_bench *benvar)
{
	if (!benvar)
		return ;
	ft_printf("[bench] disorder: %d%%\n", benvar->disorder);
	ft_printf("[bench] strategy: %s\n", benvar->strategy);
	ft_printf("[bench] total_ops: %d\n", benvar->total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", benvar->op[sa],
		benvar->op[sb], benvar->op[ss], benvar->op[pa], benvar->op[pb]);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		benvar->op[ra], benvar->op[rb], benvar->op[rr], benvar->op[rra],
		benvar->op[rrb], benvar->op[rrr]);
}
