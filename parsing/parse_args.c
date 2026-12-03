/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:50:30 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 02:11:33 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Libft/libft.h"
#include "../push_swap.h"

static void	ft_init_options(t_options *options)
{
	options->simple = 0;
	options->medium = 0;
	options->complex = 0;
	options->adaptive = 1;
	options->bench = 0;
}

int	ft_is_option(char *arg)
{
	if (!arg)
		return (0);
	if (!ft_strncmp(arg, "--simple", 9))
		return (1);
	if (!ft_strncmp(arg, "--medium", 9))
		return (1);
	if (!ft_strncmp(arg, "--complex", 10))
		return (1);
	if (!ft_strncmp(arg, "--adaptive", 11))
		return (1);
	if (!ft_strncmp(arg, "--bench", 8))
		return (1);
	return (0);
}

static void	ft_set_option(char *arg, t_options *options)
{
	if (!ft_strncmp(arg, "--simple", 9))
		options->simple = 1;
	else if (!ft_strncmp(arg, "--medium", 9))
		options->medium = 1;
	else if (!ft_strncmp(arg, "--complex", 10))
		options->complex = 1;
	else if (!ft_strncmp(arg, "--adaptive", 11))
		options->adaptive = 1;
}

static int	ft_apply_option(char *arg, t_options *options, int *selected)
{
	if (!ft_strncmp(arg, "--bench", 8))
	{
		if (options->bench)
			return (0);
		options->bench = 1;
		return (1);
	}
	if (*selected)
		return (0);
	*selected = 1;
	options->adaptive = 0;
	ft_set_option(arg, options);
	return (1);
}

int	ft_parse_options(int ac, char **av, t_options *options)
{
	int	i;
	int	selected;

	ft_init_options(options);
	i = 1;
	selected = 0;
	while (i < ac)
	{
		if (av[i][0] == '-' && av[i][1] == '-')
		{
			if (!ft_is_option(av[i]))
				return (0);
			if (!ft_apply_option(av[i], options, &selected))
				return (0);
		}
		i++;
	}
	return (1);
}
