/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathalex <nathalex@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:27:51 by nathalex          #+#    #+#             */
/*   Updated: 2026/12/11 20:58:27 by nathalex         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base)
{
	char			buf[64];
	unsigned long	len;
	int				i;

	len = 0;
	while (base[len])
		len++;
	i = 64;
	if (n == 0)
	{
		i--;
		buf[i] = base[0];
	}
	while (n > 0)
	{
		i--;
		buf[i] = base[n % len];
		n /= len;
	}
	return (write(1, buf + i, 64 - i));
}
