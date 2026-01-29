/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fralopez <fralopez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 10:13:14 by fralopez          #+#    #+#             */
/*   Updated: 2025/11/30 11:11:45 by fralopez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_printf_splithex(unsigned int nbr, char type);
static int	ft_printf_counthex(unsigned int nbr);

int	ft_printf_hex(unsigned int nbr, char type)
{
	int	ret;

	ret = 0;
	if (nbr == 0)
		ret += ft_printf_putchar('0');
	else
	{
		ft_printf_splithex(nbr, type);
		ret += ft_printf_counthex(nbr);
	}
	return (ret);
}

static void	ft_printf_splithex(unsigned int nbr, char type)
{
	char	chex;

	chex = 'a';
	if (type >= (int) 'A' && type <= (int) 'Z')
		chex = 'A';
	if (nbr >= 16)
	{
		ft_printf_hex(nbr / 16, type);
		ft_printf_hex(nbr % 16, type);
	}
	else
	{
		if (nbr < 10)
			ft_printf_putchar('0' + nbr);
		else
			ft_printf_putchar(chex + (nbr - 10));
	}
}

static int	ft_printf_counthex(unsigned int nbr)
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
