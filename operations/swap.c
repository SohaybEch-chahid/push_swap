/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:45:08 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:34:31 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap_helper(t_stack *stack)
{
	t_list	*node;
	t_list	*node2;

	if (!stack)
		return ;
	if (stack->length < 2)
		return ;
	node = pop(stack);
	node2 = pop(stack);
	push(stack, node);
	push(stack, node2);
}

void	swap_a(t_stack *stackA, t_bench *benvar)
{
	t_list	*node;
	t_list	*node2;

	if (!stackA)
		return ;
	if (stackA->length < 2)
		return ;
	node = pop(stackA);
	node2 = pop(stackA);
	push(stackA, node);
	push(stackA, node2);
	ft_putstr_fd("sa\n", 1);
	if (!benvar)
		return ;
	benvar->op[sa]++;
	benvar->total_ops++;
}

void	swap_b(t_stack *stackB, t_bench *benvar)
{
	t_list	*node;
	t_list	*node2;

	if (!stackB)
		return ;
	if (stackB->length < 2)
		return ;
	node = pop(stackB);
	node2 = pop(stackB);
	push(stackB, node);
	push(stackB, node2);
	ft_putstr_fd("sb\n", 1);
	if (!benvar)
		return ;
	benvar->op[sb]++;
	benvar->total_ops++;
}

void	swap_ss(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	swap_helper(stackA);
	swap_helper(stackB);
	ft_putstr_fd("ss\n", 1);
	if (!benvar)
		return ;
	benvar->op[ss]++;
	benvar->total_ops++;
}
