/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 06:12:30 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 21:35:15 by sech-cha         ###   ########.fr       */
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

void	make_chunks(t_stack *stacka, t_stack *stackb, t_bench *benvar)
{
	t_list	*curr;
	int		i;
	int		pos;
	int		chunk_size;

	i = 1;
	chunk_size = ft_sqrt(stacka->length);
	while (stacka->length)
	{
		curr = peek(stacka);
		if (curr->index <= chunk_size * i)
			push_b(stacka, stackb, benvar);
		else
		{
			pos = return_position_range(stacka, (chunk_size * (i - 1)),
					chunk_size * i);
			if (pos <= stacka->length / 2)
				rotate_a(stacka, benvar);
			else
				reverse_rotate_a(stacka, benvar);
		}
		if (return_position_range(stacka, (chunk_size * (i - 1)), chunk_size
				* i) == -1)
			i++;
	}
}

void	chunk_sort(t_stack *stacka, t_stack *stackb, t_bench *benvar)
{
	int		tmp;
	t_list	*curr;
	int		pos;

	make_chunks(stacka, stackb, benvar);
	tmp = stackb->length - 1;
	curr = peek(stackb);
	while (stackb->length)
	{
		while (curr->index != tmp)
		{
			pos = return_number_position(stackb, tmp);
			if (pos <= stackb->length / 2)
				rotate_b(stackb, benvar);
			else
				reverse_rotate_b(stackb, benvar);
			curr = peek(stackb);
		}
		push_a(stacka, stackb, benvar);
		tmp--;
		curr = peek(stackb);
	}
}
