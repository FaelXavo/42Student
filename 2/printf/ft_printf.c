/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/29 17:30:32 by rafxavie          #+#    #+#             */
/*   Updated: 2026/08/14 15:34:52 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static int	print_arg(va_list args, char c, int *count)
{
	if (c == 'c')
		ft_putchar_count(va_arg(args, int), count);
	else if (c == 's')
		ft_putstr_count(va_arg(args, char *), count);
	else if (c == 'p')
		ft_putaddr_count(va_arg(args, void *), count);
	else if (c == 'i' || c == 'd')
		ft_putnbr_count(va_arg(args, int), count);
	else if (c == 'u')
		ft_putunsigned_int_count(va_arg(args, unsigned int), count);
	else if (c == 'x')
		ft_putnbr_base_count(va_arg(args, unsigned int), "0123456789abcdef",
			count);
	else if (c == 'X')
		ft_putnbr_base_count(va_arg(args, unsigned int), "0123456789ABCDEF",
			count);
	else if (c == '%')
		ft_putchar_count((int)(c), count);
	else
		return (0);
	return (1);
}

int	ft_printf(const char *str, ...)
{
	const char	*ptr;
	int			count;
	va_list		args;

	count = 0;
	ptr = str;
	va_start(args, str);
	while (*ptr)
	{
		if (*ptr == '%')
		{
			if (!print_arg(args, *(ptr + 1), &count))
				return (0);
			ptr += 2;
		}
		else
		{
			ft_putchar_count(*ptr, &count);
			ptr++;
		}
	}
	va_end(args);
	return (count);
}
/*
#include <stdio.h>
int	main()
{
	printf("%s\n", (char *)(NULL));
	ft_printf("%s\n", (char *)(NULL));
}

*/
