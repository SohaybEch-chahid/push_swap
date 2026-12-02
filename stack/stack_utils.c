/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:57:23 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/02 16:32:11 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdio.h>

void	push(stack *stack, t_list *node)
{
	stack->length++;
	ft_lstadd_front(&stack->head, node);
}

t_list	*pop(stack *stack)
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

t_list	*peek(stack *stack)
{
	if (!stack)
		return (NULL);
	return (stack->head);
}

/// hadi a zayda an 7ayed rabha ghir for debuggg
void	printf_stack(stack *stack)
{
	t_list	*curr;

	curr = stack->head;
	while (curr)
	{
		printf("stackk item %d item index --> %d\n", curr->content,
			curr->index);
		curr = curr->next;
	}
}

stack	*ft_init_stack(void)
{
	stack	*stackB;

	stackB = malloc(sizeof(stack));
	if (!stackB)
		return (NULL);
	stackB->head = NULL;
	stackB->length = 0;
	return (stackB);
}
