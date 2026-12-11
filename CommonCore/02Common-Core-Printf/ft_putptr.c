/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathalex <nathalex@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:29:50 by nathalex          #+#    #+#             */
/*   Updated: 2026/12/11 20:59:13 by nathalex         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += ft_puthex(n / 16);
	count += ft_putchar("0123456789abcdef"[n % 16]);
	return (count);
}

int	ft_putptr(void *p)
{
	if (!p)
		return (write(1, "(nil)", 5));
	return (write(1, "0x", 2) + ft_puthex((unsigned long)p));
}

/*

int	main(void)
{
	int	x;

	ft_putptr(&x);
	write(1, "\n", 1);
	return (0);
}*/
