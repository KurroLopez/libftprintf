/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_nbr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fralopez <fralopez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 19:04:49 by fralopez          #+#    #+#             */
/*   Updated: 2025/11/30 09:56:49 by fralopez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_nbr(int nbr)
{
	int		ret;

	ret = 0;
	if (nbr == 0)
		ret += ft_printf_putchar('0');
	if (nbr == -2147483648)
	{
		ret += ft_printf_putstr("-2147483648");
		return (ret);
	}
	if (nbr < 0)
	{
		ret += ft_printf_putchar('-');
		nbr = -1 * nbr;
	}
	if (nbr > 0)
		ret += ft_printf_unbr((unsigned int) nbr);
	return (ret);
}

int	ft_printf_unbr(unsigned int nbr)
{
	int	ret;

	ret = 0;
	if (nbr == 0)
		ret += ft_printf_putchar('0');
	else
	{
		if ((nbr / 10) != 0)
			ft_printf_unbr(nbr / 10);
		ft_printf_putchar((nbr % 10) + '0');
		while (nbr > 0)
		{
			nbr /= 10;
			ret++;
		}
	}
	return (ret);
}
