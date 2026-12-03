/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:49:48 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:25:18 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*ft_create_stack(int ac, char **av)
{
	int		i;
	t_stack	*s;

	s = ft_init_stack();
	if (!s)
		return (NULL);
	i = 1;
	while (i < ac)
	{
		if (!ft_is_option(av[i]) && !ft_parse_numbers(s, av[i]))
			return (ft_free_stack(s), free(s), NULL);
		i++;
	}
	if (s->length == 0 || !ft_check_duplicates(s))
		return (ft_free_stack(s), free(s), NULL);
	return (s);
}
