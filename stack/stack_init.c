/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:49:48 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/02 20:16:29 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdlib.h>
#include <stdio.h>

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
    printf("gg2\n");
	while (i < ac)
	{
		if (!ft_is_option(av[i]))
		{
            printf("op dkhl\n");
			if (!ft_parse_numbers(s, av[i]))
			{
                printf("pars nm\n");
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
