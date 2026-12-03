/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:11:35 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 21:36:17 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	radix_sort(t_stack *stacka, t_stack *stackb, t_bench *benvar,
		int nshift)
{
	t_list	*curr;
	int		n;
	int		i;

	n = stacka->length;
	i = 0;
	while (i != n)
	{
		curr = stacka->head;
		if (curr->index & (1 << nshift))
			rotate_a(stacka, benvar);
		else
			push_b(stacka, stackb, benvar);
		i++;
	}
	while (stackb->length)
		push_a(stacka, stackb, benvar);
	if (ft_disorder(stacka) == 0.0)
		return ;
	if (stacka->length >> nshift)
		radix_sort(stacka, stackb, benvar, nshift + 1);
}
