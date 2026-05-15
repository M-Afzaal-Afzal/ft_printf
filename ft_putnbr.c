/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muafzal <muafzal@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 16:24:05 by muafzal           #+#    #+#             */
/*   Updated: 2026/05/15 16:47:36 by muafzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putlong(long num)
{
	int	count;

	count = 0;
	if (num >= 10)
		count += ft_putlong(num / 10);
	count += ft_putchar((num % 10) + '0');
	return (count);
}

int	ft_putnbr(int num)
{
	long	n;
	int		count;

	count = 0;
	n = num;
	if (n < 0)
	{
		count += ft_putchar('-');
		n = -n;
	}
	count += ft_putlong(n);
	return (count);
}
