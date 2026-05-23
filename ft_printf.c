/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muafzal <muafzal@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 18:43:46 by muafzal           #+#    #+#             */
/*   Updated: 2026/05/23 16:20:09 by muafzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "stdio.h"
#include "ft_printf.h"

int	ft_handle_format(char specifier, va_list args)
{
	int	count;

	count = 0;
	if (specifier == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (specifier == 'u')
		return (ft_putunbr(va_arg(args, unsigned int)));
	else if (specifier == 'x')
		return (ft_putnbr_base(va_arg(args, unsigned int), "0123456789abcdef"));
	else if (specifier == 'X')
		return (ft_putnbr_base(va_arg(args, unsigned int), "0123456789ABCDEF"));
	else if (specifier == 'p')
		return (ft_putptr((unsigned long)va_arg(args, void *)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	else
	{
		ft_putchar('%');
		ft_putchar(specifier);
		return (2);
	}
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			count = count + ft_handle_format(format[i + 1], args);
			i = i + 2;
		}
		else
		{
			count = count + ft_putchar(format[i]);
			i++;
		}
	}
	va_end(args);
	return (count);
}

// int main(void)
// {
// 	int a;

// 	// int x = ft_printf("%u", 555515);
// 	a = ft_printf("%p %p", 0, 0);

// 	printf("%d \n", a);
// 	// printf("%d \n", a);
// 	return (0);
// }
