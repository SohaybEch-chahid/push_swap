/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 03:47:48 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 04:02:53 by youmali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_index(stack *stack)
{
	t_list	*curr;
	t_list	*curr2;
	int		i;

	if (!stack)
		return ;
	i = 0;
	curr = stack->head;
	while (curr)
	{
		curr2 = stack->head;
		i = 0;
		while (curr2)
		{
			if (curr->content > curr2->content)
				i++;
			curr2 = curr2->next;
		}
		curr->index = i;
		curr = curr->next;
	}
}
