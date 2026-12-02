/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:52:47 by youmali           #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/02 19:59:12 by youmali          ###   ########.fr       */
=======
/*   Updated: 2026/12/02 20:08:58 by sech-cha         ###   ########.fr       */
>>>>>>> acf68d6 (last commit)
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/ft_printf.h"
#include "../push_swap.h"

bench	*bench_init(stack *stackA)
{
	bench	*bench_var;
	int		i;

	i = 0;
	bench_var = malloc(sizeof(bench));
	if (!bench_var)
		return (NULL);
	bench_var->disorder = ft_disorder(stackA);
	ft_memcpy(bench_var->strategy, "none", 5);
	bench_var->total_ops = 0;
	while (i < 11)
		bench_var->op[i++] = 0;
	return (bench_var);
}

void	print_bench(bench *benvar)
{
<<<<<<< HEAD

	ft_printf("[bench] disorder: %d%\n",benvar->disorder);
	ft_printf("[bench] strategy: %s\n", benvar->strategy);
	ft_printf("[bench] total_ops: %d\n", benvar->total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",benvar->op[sa], benvar->op[sb], benvar->op[ss], benvar->op[pa], benvar->op[pb]);
    ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",benvar->op[ra], benvar->op[rb], benvar->op[rrs], benvar->op[rra], benvar->op[rrb], benvar->op[rrr]);

}   
=======
	ft_printf("[bench] disorder: %d%\n", benvar->disorder);
	ft_printf("[bench] strategy: %s\n", benvar->strategy);
	ft_printf("[bench] total_ops: %d\n", benvar->total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", benvar->op[sa],
		benvar->op[sb], benvar->op[ss], benvar->op[pa], benvar->op[pb]);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		benvar->op[ra], benvar->op[rb], benvar->op[rr], benvar->op[rra],
		benvar->op[rrb], benvar->op[rrr]);
}
>>>>>>> acf68d6 (last commit)
