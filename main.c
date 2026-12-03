/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 01:05:45 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 21:23:59 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_cleanup(t_stack *a, t_stack *b, t_bench *bench,
		t_options *options)
{
	free(bench);
	free(options);
	ft_free_stack(a);
	ft_free_stack(b);
	free(a);
	free(b);
}

int	main(int argc, char **argv)
{
	t_stack		*a;
	t_stack		*b;
	t_bench		*bench;
	t_options	*options;

	a = ft_create_stack(argc, argv);
	if (!a)
		return (ft_putstr_fd("Error\n", 2), 1);
	options = ft_calloc(1, sizeof(t_options));
	b = ft_init_stack();
	if (!options || !b || !ft_parse_options(argc, argv, options))
	{
		ft_putstr_fd("Error\n", 2);
		return (ft_cleanup(a, b, NULL, options), 1);
	}
	assign_index(a);
	bench = NULL;
	if (options->bench)
		bench = bench_init(a, options);
	if (ft_disorder(a) != 0.0)
		ft_sort(a, b, bench, options);
	if (options->bench)
		print_bench(bench);
	ft_cleanup(a, b, bench, options);
	return (0);
}
