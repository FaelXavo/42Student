/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 20:32:39 by rafxavie          #+#    #+#             */
/*   Updated: 2026/11/26 17:46:06 by rafxavie         ###   ########.fr       */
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


char	*ft_itoa(int n)
{
	char	*str;
	long	num;
	int		len;

	num = n;
	len = ft_numlen(num);
	str = malloc(len);
	if (num < 0)
	{
		str[0] = '-';
		num *= -1;
	}
	while(len > 0 && str[len] != '-')
	{
		str[len-1] = num % 10;
		num /= 10;
		len --;
	}
		
	return (str);
}
