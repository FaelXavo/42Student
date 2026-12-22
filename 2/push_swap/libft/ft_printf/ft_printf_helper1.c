/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 17:19:16 by rafxavie          #+#    #+#             */
/*   Updated: 2026/08/14 15:23:44 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_base_count(long nb, char *base, int *count)
{
	int	base_len;

	if (!base)
		return ;
	base_len = ft_strlen(base);
	if (nb < 0)
	{
		ft_putchar_fd('-', 1);
		nb *= -1;
	}
	if (nb >= base_len)
		ft_putnbr_base_count(nb / base_len, base, count);
	ft_putchar_count(base[nb % base_len], count);
}

void	ft_putunsigned_int_count(unsigned int n, int *count)
{
	if (n > 9)
		ft_putunsigned_int_count(n / 10, count);
	ft_putchar_count('0' + n % 10, count);
}

void	ft_putadd_hex(unsigned long nb, char *base, int *count)
{
	int	base_len;

	base_len = ft_strlen(base);
	if (nb >= (unsigned long)(base_len))
		ft_putadd_hex(nb / base_len, base, count);
	ft_putchar_count(base[nb % base_len], count);
}
