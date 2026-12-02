/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: youmali <youmali@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:50:06 by sech-cha          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/02 19:49:40 by youmali          ###   ########.fr       */
=======
/*   Updated: 2026/12/02 20:05:42 by sech-cha         ###   ########.fr       */
>>>>>>> acf68d6 (last commit)
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(int c)
{
	unsigned char	ch;

	ch = (unsigned char)c;
	return (write(2, &ch, 1));
}
