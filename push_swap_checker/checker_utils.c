/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:58:51 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:54:42 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

char	*ft_get_operation(void)
{
	return (get_next_line(0));
}

int	is_empty(t_stack *stack)
{
	return (stack->length == 0);
}

int	ft_is_sorted(t_stack *a)
{
	t_list	*node;

	if (!a || !a->head || !a->head->next)
		return (1);
	node = a->head;
	while (node->next)
	{
		if (node->content > node->next->content)
			return (0);
		node = node->next;
	}
	return (1);
}
