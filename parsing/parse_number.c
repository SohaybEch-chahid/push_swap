/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:50:34 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:31:12 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <limits.h>
#include <stdlib.h>

static int	ft_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	ft_in_range(char *str)
{
	long	nb;
	int		i;
	int		sign;

	i = 0;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i++] == '-')
			sign = -1;
	}
	nb = 0;
	while (str[i])
	{
		nb = nb * 10 + (str[i++] - '0');
		if (nb > (long)INT_MAX + 1)
			return (0);
	}
	if (sign == -1)
		return (nb <= (long)INT_MAX + 1);
	return (nb <= INT_MAX);
}

static int	ft_append_number(t_stack *s, int nb)
{
	t_list	*node;
	t_list	*last;

	node = malloc(sizeof(t_list));
	if (!node)
		return (0);
	node->content = nb;
	node->index = 0;
	node->next = NULL;
	if (!s->head)
		s->head = node;
	else
	{
		last = s->head;
		while (last->next)
			last = last->next;
		last->next = node;
	}
	s->length++;
	return (1);
}

void	ft_free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

int	ft_parse_numbers(t_stack *stack, char *str)
{
	char	**numbers;
	int		i;
	int		nb;

	numbers = ft_split(str, ' ');
	if (!numbers)
		return (0);
	i = 0;
	while (numbers[i])
	{
		if (!ft_valid_number(numbers[i]) || !ft_in_range(numbers[i]))
			return (ft_free_split(numbers), 0);
		nb = ft_atoi(numbers[i]);
		if (!ft_append_number(stack, nb))
			return (ft_free_split(numbers), 0);
		i++;
	}
	ft_free_split(numbers);
	return (stack->length > 0);
}
