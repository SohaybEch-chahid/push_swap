/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:53:06 by sech-cha          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/02 19:49:46 by youmali          ###   ########.fr       */
=======
/*   Updated: 2026/12/02 20:06:01 by sech-cha         ###   ########.fr       */
>>>>>>> acf68d6 (last commit)
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int nb, char c)
{
	int		count;
	char	*s;

	if (c == 'x')
		s = "0123456789abcdef";
	else
		s = "0123456789ABCDEF";
	count = 0;
	if (nb >= 16)
	{
		count += ft_puthex(nb / 16, c);
	}
	count += write(2, &s[nb % 16], 1);
	return (count);
}
