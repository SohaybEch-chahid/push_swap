/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:11:35 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 01:28:00 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	radix_sort(t_stack *stackA, t_stack *stackB, t_bench *benvar,
		int nshift)
{
	t_list	*curr;
	int		n;
	int		i;

	n = stackA->length;
	i = 0;
	while (i != n)
	{
		curr = stackA->head;
		if (curr->index & (1 << nshift))
			rotate_a(stackA, benvar);
		else
			push_b(stackA, stackB, benvar);
		i++;
	}
	while (stackB->length)
		push_a(stackA, stackB, benvar);
	if (stackA->length >> nshift)
		radix_sort(stackA, stackB, benvar, nshift + 1);
}
