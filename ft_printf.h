/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fralopez <fralopez@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 20:00:54 by fralopez          #+#    #+#             */
/*   Updated: 2025/11/28 16:59:14 by fralopez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

/***********************/
/*      Includes       */
/***********************/
# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

/***********************/
/*      Functions      */
/***********************/
int	ft_printf(const char *format, ...);
int	ft_print_param(va_list list, const char conversion);
int	ft_printf_putchar(int c);
int	ft_printf_putstr(const char *s);
int	ft_printf_nbr(int nbr);
int	ft_printf_unbr(unsigned int nbr);
int	ft_printf_hex(unsigned int nbr, char type);
int	ft_printf_ptr(unsigned long long nbr);

#endif
