/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fralopez <fralopez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 19:59:35 by fralopez          #+#    #+#             */
/*   Updated: 2025/11/30 11:04:17 by fralopez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_param(va_list list, const char param)
{
	int	ret;

	ret = 0;
	if (param == 'c')
		ret += ft_printf_putchar(va_arg(list, int));
	else if (param == 's')
		ret += ft_printf_putstr(va_arg(list, char *));
	else if ((param == 'd') || (param == 'i'))
		ret += ft_printf_nbr(va_arg(list, int));
	else if ((param == 'u'))
		ret += ft_printf_unbr(va_arg(list, unsigned int));
	else if ((param == 'x') || (param == 'X'))
		ret += ft_printf_hex(va_arg(list, unsigned int), param);
	else if ((param == 'p'))
		ret += ft_printf_ptr(va_arg(list, unsigned long long));
	else if ((param == '%'))
		ret += ft_printf_putchar('%');
	return (ret);
}

int	ft_printf(const char *format, ...)
{
	va_list	vargs;
	int		ret;
	int		i;

	i = 0;
	ret = 0;
	if (format == NULL)
		return (0);
	va_start(vargs, format);
	while (format[i])
	{
		if (format[i] == '%')
			ret += ft_print_param(vargs, format[++i]);
		else
			ret += ft_printf_putchar(format[i]);
		i++;
	}
	va_end(vargs);
	return (ret);
}
