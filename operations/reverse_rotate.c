/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:47:14 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:32:47 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate_helper(t_stack *stack)
{
	t_list	*node;
	t_list	*node2;

	if (!stack)
		return ;
	if (stack->length < 2)
		return ;
	node = stack->head;
	node2 = ft_lstlast(stack->head);
	while (node->next != node2)
		node = node->next;
	node->next = NULL;
	push(stack, node2);
	stack->length--;
}

void	reverse_rotate_a(t_stack *stackA, t_bench *benvar)
{
	t_list	*node;
	t_list	*node2;

	if (!stackA)
		return ;
	if (stackA->length < 2)
		return ;
	node = stackA->head;
	node2 = ft_lstlast(stackA->head);
	while (node->next != node2)
		node = node->next;
	node->next = NULL;
	push(stackA, node2);
	stackA->length--;
	ft_putstr_fd("rra\n", 1);
	if (!benvar)
		return ;
	benvar->total_ops++;
	benvar->op[rra]++;
}

void	reverse_rotate_b(t_stack *stackB, t_bench *benvar)
{
	t_list	*node;
	t_list	*node2;

	if (!stackB)
		return ;
	if (stackB->length < 2)
		return ;
	node = stackB->head;
	node2 = ft_lstlast(stackB->head);
	while (node->next != node2)
		node = node->next;
	node->next = NULL;
	push(stackB, node2);
	stackB->length--;
	ft_putstr_fd("rrb\n", 1);
	if (!benvar)
		return ;
	benvar->total_ops++;
	benvar->op[rrb]++;
}

void	reverse_rotate_rrr(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	reverse_rotate_helper(stackA);
	reverse_rotate_helper(stackB);
	ft_putstr_fd("rrr\n", 1);
	if (!benvar)
		return ;
	benvar->op[rrr]++;
	benvar->total_ops++;
}
