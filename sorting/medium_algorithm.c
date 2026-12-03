/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 06:12:30 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 01:29:16 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}

int	return_position_range(t_stack *stack, int bottom, int top)
{
	int		pos;
	t_list	*curr;

	pos = 0;
	curr = stack->head;
	while (curr)
	{
		if (curr->index >= bottom && curr->index <= top)
			return (pos);
		curr = curr->next;
		pos++;
	}
	return (-1);
}

void	make_chunks(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	t_list	*curr;
	int		i;
	int		pos;
	int		chunk_size;

	i = 1;
	chunk_size = ft_sqrt(stackA->length);
	while (stackA->length)
	{
		curr = peek(stackA);
		if (curr->index <= chunk_size * i)
			push_b(stackA, stackB, benvar);
		else
		{
			pos = return_position_range(stackA, (chunk_size * (i - 1)),
					chunk_size * i);
			if (pos <= stackA->length / 2)
				rotate_a(stackA, benvar);
			else
				reverse_rotate_a(stackA, benvar);
		}
		if (return_position_range(stackA, (chunk_size * (i - 1)), chunk_size
				* i) == -1)
			i++;
	}
}

void	chunk_sort(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	int		tmp;
	t_list	*curr;
	int		pos;
	int		chunk_size;

	chunk_size = ft_sqrt(stackB->length);
	make_chunks(stackA, stackB, benvar);
	tmp = stackB->length - 1;
	curr = peek(stackB);
	while (stackB->length)
	{
		while (curr->index != tmp)
		{
			pos = return_number_position(stackB, tmp);
			if (pos <= stackB->length / 2)
				rotate_b(stackB, benvar);
			else
				reverse_rotate_b(stackB, benvar);
			curr = peek(stackB);
		}
		push_a(stackA, stackB, benvar);
		tmp--;
		curr = peek(stackB);
	}
}
