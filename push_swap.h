/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 01:06:41 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:13:36 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "Libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

enum		e_ops_index
{
	sa,
	sb,
	ss,
	pa,
	pb,
	ra,
	rb,
	rr,
	rra,
	rrb,
	rrr
};

typedef struct s_stack
{
	t_list	*head;
	int		length;
}			t_stack;

typedef struct s_bench
{
	int		disorder;
	char	strategy[30];
	int		total_ops;
	int		op[11];
}			t_bench;

typedef struct s_options
{
	int		simple;
	int		medium;
	int		complex;
	int		adaptive;
	int		bench;
}			t_options;

/* parsing */
int			ft_parse_options(int ac, char **av, t_options *options);
int			ft_is_option(char *arg);
int			ft_parse_numbers(t_stack *stack, char *str);
int			ft_check_duplicates(t_stack *stack);
t_stack		*ft_create_stack(int ac, char **av);

/* stack utils */
t_stack		*ft_init_stack(void);
void		ft_free_stack(t_stack *stack);
void		push(t_stack *stack, t_list *node);
t_list		*pop(t_stack *stack);
t_list		*peek(t_stack *stack);
void		assign_index(t_stack *stack);

/* disorder */
double		ft_disorder(t_stack *stack);

/* bench */
t_bench		*bench_init(t_stack *a, t_options *options);
void		print_bench(t_bench *bench);

/* push and swap operations */
void		push_a(t_stack *a, t_stack *b, t_bench *bench);
void		push_b(t_stack *a, t_stack *b, t_bench *bench);
void		swap_a(t_stack *a, t_bench *bench);
void		swap_b(t_stack *b, t_bench *bench);
void		swap_ss(t_stack *a, t_stack *b, t_bench *bench);
void		swap_helper(t_stack *stack);

/* rotate operations */
void		rotate_a(t_stack *a, t_bench *bench);
void		rotate_b(t_stack *b, t_bench *bench);
void		rotate_rr(t_stack *a, t_stack *b, t_bench *bench);
void		reverse_rotate_a(t_stack *a, t_bench *bench);
void		reverse_rotate_b(t_stack *b, t_bench *bench);
void		reverse_rotate_rrr(t_stack *a, t_stack *b, t_bench *bench);
void		rotate_helper(t_stack *stack);
void		reverse_rotate_helper(t_stack *stack);

/* sorting */
void		ft_sort(t_stack *a, t_stack *b, t_bench *bench, t_options *options);
void		ft_sort_adaptive(t_stack *a, t_stack *b, t_bench *bench);
void		selection_sort(t_stack *a, t_stack *b, t_bench *bench);
int			return_number_position(t_stack *stack, int smallindex);
void		make_chunks(t_stack *a, t_stack *b, t_bench *bench);
void		chunk_sort(t_stack *a, t_stack *b, t_bench *bench);
void		radix_sort(t_stack *a, t_stack *b, t_bench *bench, int nshift);

#endif
