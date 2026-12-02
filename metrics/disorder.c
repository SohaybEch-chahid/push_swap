/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:26:57 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/01 09:34:57 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	ft_disorder(stack *stack)
{
	t_list	*current;
	t_list	*next;
	int		mistakes;
	int		total_pairs;

	if (!stack || stack->length < 2)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	current = stack->head;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->content > next->content)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	return ((double)mistakes / total_pairs);
}
