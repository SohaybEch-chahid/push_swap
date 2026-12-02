/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:02:37 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/02 18:25:06 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../Libft/libft.h"
# include "../push_swap.h"
# include "get_next_line/get_next_line.h"

stack	*ft_create_stack(int ac, char **av);
char	*ft_get_operation(void);
int		is_empty(stack *stack);
int		ft_check_operation(stack *stack_a, stack *stack_b,bench *bench_vr, char *op);
int		ft_apply_operation(stack *stack_a, stack *stack_b, bench *bench_vr, char *op);
int	ft_is_sorted(stack *a);

#endif // !CHECKER_H
