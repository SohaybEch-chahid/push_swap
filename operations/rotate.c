/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 02:38:07 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 15:55:27 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_helper(stack *stack)
{
	t_list	*node;

	if (!stack)
		return ;
	if (stack->length < 2)
		return ;
	node = ft_lstlast(stack->head);
	node->next = pop(stack);
	stack->length++;
}

void	rotate_a(stack *stackA, bench *benvar)
{
	t_list	*node;

	if (!stackA)
		return ;
	if (stackA->length < 2)
		return ;
	node = ft_lstlast(stackA->head);
	node->next = pop(stackA);
	stackA->length++;
	if (!benvar)
		return ;
	benvar->total_ops++;
	benvar->op[ra]++;
	ft_putstr_fd("ra\n", 1);
}

void	rotate_b(stack *stackB, bench *benvar)
{
	t_list	*node;

	if (!stackB)
		return ;
	if (stackB->length < 2)
		return ;
	node = ft_lstlast(stackB->head);
	node->next = pop(stackB);
	stackB->length++;
	if (!benvar)
		return ;
	benvar->total_ops++;
	benvar->op[rb]++;
	ft_putstr_fd("rb\n", 1);
}

void	rotate_rr(stack *stackA, stack *stackB, bench *benvar)
{
	rotate_helper(stackA);
	rotate_helper(stackB);
	if (!benvar)
		return ;
	benvar->total_ops++;
	benvar->op[rr]++;
	ft_putstr_fd("rr\n", 1);
}
