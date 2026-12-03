/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 03:40:22 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 01:29:48 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	return_number_position(t_stack *stack, int smallindex)
{
	int		pos;
	t_list	*curr;

	pos = 0;
	curr = stack->head;
	while (curr)
	{
		if (curr->index == smallindex)
			break ;
		pos++;
		curr = curr->next;
	}
	return (pos);
}

void	selection_sort(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	t_list	*curr;
	int		pos;
	int		smallindex;

	smallindex = 0;
	if (!stackA || !stackB)
		return ;
	while (stackA->length != 1)
	{
		pos = return_number_position(stackA, smallindex);
		curr = peek(stackA);
		while (curr->index != smallindex)
		{
			if (pos <= stackA->length / 2)
				rotate_a(stackA, benvar);
			else
				reverse_rotate_a(stackA, benvar);
			curr = peek(stackA);
		}
		push_b(stackA, stackB, benvar);
		smallindex++;
	}
	while (stackB->length)
		push_a(stackA, stackB, benvar);
}
