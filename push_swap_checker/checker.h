/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:02:37 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:53:26 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../Libft/libft.h"
# include "../push_swap.h"
# include "get_next_line/get_next_line.h"

char	*ft_get_operation(void);
int		is_empty(t_stack *stack);
int		ft_is_sorted(t_stack *a);
int		ft_apply_operation(t_stack *a, t_stack *b, t_bench *bench, char *op);

#endif
