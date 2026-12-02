/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:58:51 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/02 18:24:51 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

stack	*ft_create_stack(int ac, char **av)
{
	int		i;
	stack	*s;

	s = malloc(sizeof(stack));
	if (!s)
		return (NULL);
	s->head = NULL;
	s->length = 0;
	i = 1;
	while (i < ac)
	{
		if (!ft_is_option(av[i]))
		{
			if (!ft_parse_numbers(s, av[i]))
			{
				ft_free_stack(s);
				free(s);
				return (NULL);
			}
		}
		i++;
	}
	if (s->length == 0 || !ft_check_duplicates(s))
	{
		ft_free_stack(s);
		free(s);
		return (NULL);
	}
	return (s);
}

char	*ft_get_operation(void)
{
	return (get_next_line(0));
}

int	is_empty(stack *stack)
{
	return (stack->length == 0);
}

int	ft_check_operation(stack *stack_a, stack *stack_b, bench *bench_vr,
		char *op)
{
	size_t	len;

	len = ft_strlen(op);
	if (len > 0 && op[len - 1] == '\n')
		op[--len] = '\0';
	if (len == 2 && ft_strncmp(op, "pa", 2) == 0)
		push_a(stack_a, stack_b, bench_vr);
	else if (len == 2 && ft_strncmp(op, "pb", 2) == 0)
		push_b(stack_a, stack_b, bench_vr);
	else if (len == 2 && ft_strncmp(op, "sa", 2) == 0)
		swap_a(stack_a, bench_vr);
	else if (len == 2 && ft_strncmp(op, "sb", 2) == 0)
		swap_b(stack_a, bench_vr);
	else if (len == 2 && ft_strncmp(op, "ss", 2) == 0)
		swap_ss(stack_a, stack_b, bench_vr);
	else if (len == 2 && ft_strncmp(op, "ra", 2) == 0)
		rotate_a(stack_a, bench_vr);
	else if (len == 2 && ft_strncmp(op, "rb", 2) == 0)
		rotate_b(stack_b, bench_vr);
	else if (len == 2 && ft_strncmp(op, "rr", 2) == 0)
		rotate_rr(stack_a, stack_b, bench_vr);
	else if (len == 3 && ft_strncmp(op, "rra", 3) == 0)
		reverse_rotate_a(stack_a, bench_vr);
	else if (len == 3 && ft_strncmp(op, "rrb", 3) == 0)
		reverse_rotate_b(stack_b, bench_vr);
	else if (len == 3 && ft_strncmp(op, "rrr", 3) == 0)
		reverse_rotate_rrr(stack_a, stack_b, bench_vr);
	else
		return (0);
	return (1);
}

int	ft_apply_operation(stack *stack_a, stack *stack_b, bench *bench_vr,
		char *op)
{
	if (!ft_check_operation(stack_a, stack_b, bench_vr, op))
		return (0);
	return (1);
}

int	ft_is_sorted(stack *a)
{
	t_list *node;

	if (!a || !a->head|| !a->head->next)
		return (1);
	node = a->head;
	while (node->next)
	{
		if (node->content> node->next->content)
			return (0);
		node = node->next;
	}
	return (1);
}
