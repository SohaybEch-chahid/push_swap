/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicates.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:50:24 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:31:29 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_check_duplicates(t_stack *data)
{
	t_list	*current;
	t_list	*runner;

	if (!data)
		return (0);
	current = data->head;
	while (current)
	{
		runner = current->next;
		while (runner)
		{
			if (current->content == runner->content)
				return (0);
			runner = runner->next;
		}
		current = current->next;
	}
	return (1);
}
