/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 01:20:46 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:20:52 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	ft_op_push_swap(t_stack *a, t_stack *b, t_bench *bench, char *op)
{
	if (!ft_strncmp(op, "pa", 3))
		push_a(a, b, bench);
	else if (!ft_strncmp(op, "pb", 3))
		push_b(a, b, bench);
	else if (!ft_strncmp(op, "sa", 3))
		swap_a(a, bench);
	else if (!ft_strncmp(op, "sb", 3))
		swap_b(b, bench);
	else if (!ft_strncmp(op, "ss", 3))
		swap_ss(a, b, bench);
	else
		return (0);
	return (1);
}

static int	ft_op_rotate(t_stack *a, t_stack *b, t_bench *bench, char *op)
{
	if (!ft_strncmp(op, "ra", 3))
		rotate_a(a, bench);
	else if (!ft_strncmp(op, "rb", 3))
		rotate_b(b, bench);
	else if (!ft_strncmp(op, "rr", 3))
		rotate_rr(a, b, bench);
	else
		return (0);
	return (1);
}

static int	ft_op_reverse(t_stack *a, t_stack *b, t_bench *bench, char *op)
{
	if (!ft_strncmp(op, "rra", 4))
		reverse_rotate_a(a, bench);
	else if (!ft_strncmp(op, "rrb", 4))
		reverse_rotate_b(b, bench);
	else if (!ft_strncmp(op, "rrr", 4))
		reverse_rotate_rrr(a, b, bench);
	else
		return (0);
	return (1);
}

int	ft_apply_operation(t_stack *a, t_stack *b, t_bench *bench, char *op)
{
	size_t	len;

	len = ft_strlen(op);
	if (len > 0 && op[len - 1] == '\n')
		op[len - 1] = '\0';
	if (ft_op_push_swap(a, b, bench, op))
		return (1);
	if (ft_op_rotate(a, b, bench, op))
		return (1);
	return (ft_op_reverse(a, b, bench, op));
}
