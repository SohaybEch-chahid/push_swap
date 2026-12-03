/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sech-cha <sech-cha@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 15:26:08 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/03 01:36:34 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../Libft/libft.h"
#include "get_next_line.h"

char	*ft_str_join(char *s1, char *s2)
{
	char	*join;
	size_t	l1;
	size_t	l2;

	if (!s1 && !s2)
		return (NULL);
	l1 = 0;
	l2 = 0;
	if (s1)
		l1 = ft_strlen(s1);
	if (s2)
		l2 = ft_strlen(s2);
	join = malloc(l1 + l2 + 1);
	if (!join)
		return (NULL);
	if (s1)
		ft_memcpy(join, s1, l1);
	if (s2)
		ft_memcpy(join + l1, s2, l2);
	join[l1 + l2] = '\0';
	return (join);
}

char	*ft_str_char(char *s, int c)
{
	int	i;

	i = 0;
	while (s && s[i])
	{
		if (s[i] == (char)c)
			return (&s[i]);
		i++;
	}
	return (NULL);
}

char	*ft_str_dup(const char *s)
{
	char	*duplicate;
	int		i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
		i++;
	duplicate = malloc(i + 1);
	if (!duplicate)
		return (NULL);
	i = 0;
	while (s[i])
	{
		duplicate[i] = s[i];
		i++;
	}
	duplicate[i] = '\0';
	return (duplicate);
}
