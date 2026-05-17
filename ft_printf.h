/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muafzal <muafzal@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 18:15:26 by muafzal           #+#    #+#             */
/*   Updated: 2026/05/17 15:01:56 by muafzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "unistd.h"
# include "stdarg.h"

int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_printf(const char *format, ...);
int	ft_handle_format(char specifier, va_list args);
int	ft_putnbr(int num);
int	ft_putunbr(unsigned int num);
int	ft_putnbr_base(unsigned long n, char *base);
int	ft_putptr(unsigned long ptr);

#endif // !FT_PRINTF_H
