/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fralopez <fralopez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 10:13:14 by fralopez          #+#    #+#             */
/*   Updated: 2025/11/30 11:53:23 by fralopez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_printf_splitptr(unsigned long long nbr);
static int	ft_printf_countptr(unsigned long long nbr);

int	ft_printf_ptr(unsigned long long nbr)
{
	int	ret;

	ret = 0;
	if (nbr == 0)
		ret += ft_printf_putstr("(nil)");
	else
	{
		ret += ft_printf_putstr("0x");
		ft_printf_splitptr(nbr);
		ret += ft_printf_countptr(nbr);
	}
	return (ret);
}

static void	ft_printf_splitptr(unsigned long long nbr)
{
	if (nbr >= 16)
	{
		ft_printf_splitptr(nbr / 16);
		ft_printf_splitptr(nbr % 16);
	}
	else
	{
		if (nbr < 10)
			ft_printf_putchar('0' + nbr);
		else
			ft_printf_putchar('a' + (nbr - 10));
	}
}

static int	ft_printf_countptr(unsigned long long nbr)
{
	int	ret;

	ret = 0;
	while (nbr != 0)
	{
		ret++;
		nbr = nbr / 16;
	}
	return (ret);
}
