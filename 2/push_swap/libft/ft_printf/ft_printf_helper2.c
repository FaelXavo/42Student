/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 13:48:46 by rafxavie          #+#    #+#             */
/*   Updated: 2026/08/18 16:49:40 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar_count(char c, int *count)
{
	write(1, &c, 1);
	(*count)++;
}

void	ft_putstr_count(char *s, int *count)
{
	if (!s)
		s = "(null)";
	while (*s)
	{
		ft_putchar_count(*s, count);
		s++;
	}
	return ;
}

void	ft_putnbr_count(int n, int *count)
{
	char	c;
	long	nb;

	nb = n;
	if (n < 0)
	{
		ft_putchar_count('-', count);
		nb *= -1;
	}
	if (nb > 9)
		ft_putnbr_count(nb / 10, count);
	c = '0' + nb % 10;
	ft_putchar_count(c, count);
}

void	ft_putaddr_count(void *ptr, int *count)
{
	unsigned long	addr;

	if (!ptr)
		return (ft_putstr_count("(nil)", count));
	addr = (unsigned long)ptr;
	ft_putstr_count("0x", count);
	ft_putadd_hex(addr, "0123456789abcdef", count);
}
