/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:56:46 by youmali           #+#    #+#             */
/*   Updated: 2026/12/01 20:33:20 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../push_swap.h"

void push_a(stack *stackA, stack *stackB, bench *benvar)
{
    t_list *node;

    node = pop(stackB);
    push(stackA,node);
    ft_putstr_fd("pa\n",1);
    if (!benvar)
        return ;
    benvar->op[pa]++;
    benvar->total_ops++;
}

void push_b(stack *stackA, stack *stackB,bench *benvar)
{
     t_list *node;

    node = pop(stackA);
    push(stackB,node);
    ft_putstr_fd("pb\n",1);
    if (!benvar)
        return ;
    benvar->op[pb]++;
    benvar->total_ops++;
}

