/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 20:32:39 by rafxavie          #+#    #+#             */
/*   Updated: 2026/05/26 12:40:00 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static unsigned int	ft_numlen(long n)
{
	unsigned int	len;

	len = 0;
	if (n < 0)
	{
		len++;
		n *= -1;
	}
	while (n >= 10)
	{
		n /= 10;
		len++;
	}
	return (len);
}

long	ft_rev_long(long n)
{
	long	num;

	num = 0;
	while (n >= 10)
	{
		num += (n % 10);
		num *= 10;
		n /= 10;
	}
	num += n;
	return (num);
}

char	*ft_itoa(int n)
{
	char			*str;
	long			num;
	unsigned int	len;
	unsigned int	i;

	num = n;
	len = ft_numlen(num);
	str = (char *)malloc(len + 1);
	i = 0;
	if (num < 0)
	{
		str[i++] = '-';
		num *= -1;
	}
	num = ft_rev_long((long)num);
	while (num > 10)
	{
		str[i++] = '0' + (num % 10);
		num /= 10;
	}
	str[i] = '0' + num;
	str[i + 1] = 0;
	return (str);
}
