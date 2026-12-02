/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:51:02 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/01 15:53:20 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_free_stack(stack *top)
{
	t_list	*current;
	t_list	*tmp;

	if (!top)
		return ;
	current = top->head;
	while (current)
	{
		tmp = current->next;
		free(current);
		current = tmp;
	}
	top->head = NULL;
	top->length = 0;
}
