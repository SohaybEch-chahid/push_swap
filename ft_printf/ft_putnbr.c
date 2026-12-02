/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 16:00:40 by sech-cha          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/02 19:50:00 by youmali          ###   ########.fr       */
=======
/*   Updated: 2026/12/02 20:06:15 by sech-cha         ###   ########.fr       */
>>>>>>> acf68d6 (last commit)
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int nb)
{
	int	count;

	count = 0;
	if (nb == -2147483648)
	{
		count += write(2, "-2147483648", 11);
		return (count);
	}
	if (nb < 0)
	{
		count += write(2, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
	{
		count += ft_putnbr(nb / 10);
	}
	count += ft_putchar('0' + (nb % 10));
	return (count);
}
