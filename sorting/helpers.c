/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 03:47:48 by youmali           #+#    #+#             */
/*   Updated: 2026/12/03 01:28:16 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_index(t_stack *stack)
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
