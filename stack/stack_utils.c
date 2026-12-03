/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:57:23 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:26:26 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack *stack, t_list *node)
{
	if (!stack || !node)
		return ;
	stack->length++;
	ft_lstadd_front(&stack->head, node);
}

t_list	*pop(t_stack *stack)
{
	t_list	*node;

	if (!stack || !stack->head)
		return (NULL);
	node = stack->head;
	stack->head = node->next;
	node->next = NULL;
	stack->length--;
	return (node);
}

t_list	*peek(t_stack *stack)
{
	if (!stack)
		return (NULL);
	return (stack->head);
}

t_stack	*ft_init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->head = NULL;
	stack->length = 0;
	return (stack);
}
