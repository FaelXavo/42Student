/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 10:38:34 by rafxavie          #+#    #+#             */
/*   Updated: 2026/05/26 13:28:47 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(char c)
{
	if ((c >= 9 && c <= 13) || c == ' ')
		return (1);
	return (0);
}

static int	ft_is_negative(char c)
{
	if (c == '-')
		return (-1);
	return (1);
}

static int	ft_is_num(char c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int	is_negative;
	int	num;

	is_negative = 1;
	num = 0;
	while (ft_isspace(*nptr))
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		is_negative = ft_is_negative(*nptr);
		nptr++;
	}
	while (ft_is_num(*nptr))
	{
		num = (num * 10) + (*nptr - '0');
		nptr++;
	}
	return (num * is_negative);
}
