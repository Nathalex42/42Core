/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathalex <nathalex@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:25:12 by nathalex          #+#    #+#             */
/*   Updated: 2026/12/11 20:58:05 by nathalex         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long n)
{
	long	div;
	int		count;

	count = 0;
	if (n < 0)
	{
		count += ft_putchar('-');
		n = -n;
	}
	div = 1000000000;
	while (div > 1 && n / div == 0)
		div /= 10;
	while (div > 0)
	{
		count += ft_putchar(n / div % 10 + '0');
		div /= 10;
	}
	return (count);
}
