/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muafzal <muafzal@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 16:26:07 by muafzal           #+#    #+#             */
/*   Updated: 2026/05/15 16:45:29 by muafzal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int num)
{
	int	count;

	count = 0;
	if (num >= 10)
		count += ft_putunbr(num / 10);
	count += ft_putchar((num % 10) + '0');
	return (count);
}
