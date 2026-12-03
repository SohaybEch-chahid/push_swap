/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:09:20 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:54:06 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	ft_run(t_stack *a, t_stack *b)
{
	char	*op;

	op = ft_get_operation();
	while (op)
	{
		if (!ft_apply_operation(a, b, NULL, op))
			return (free(op), 0);
		free(op);
		op = ft_get_operation();
	}
	return (1);
}

static void	ft_cleanup(t_stack *a, t_stack *b)
{
	ft_free_stack(a);
	ft_free_stack(b);
	free(a);
	free(b);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		ok;

	if (ac < 2)
		return (0);
	a = ft_create_stack(ac, av);
	if (!a)
		return (ft_putstr_fd("Error\n", 2), 1);
	b = ft_init_stack();
	if (!b)
		return (ft_free_stack(a), free(a), 1);
	ok = ft_run(a, b);
	if (!ok)
		ft_putstr_fd("Error\n", 2);
	else if (!is_empty(b) || !ft_is_sorted(a))
		ft_putstr_fd("KO\n", 1);
	else
		ft_putstr_fd("OK\n", 1);
	ft_cleanup(a, b);
	return (!ok);
}
