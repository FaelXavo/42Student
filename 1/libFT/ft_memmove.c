/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 19:31:06 by rafxavie          #+#    #+#             */
/*   Updated: 2026/05/05 19:56:18 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	const unsigned char	*s;
	unsigned char		*d;

	s = src;
	d = dest;
	if (d == s)
		return (dest);
	if (d < s)
	{
		while (n--)
			*d++ = (unsigned char)*s++;
	}
	else
	{
		while (n--)
			d[n] = (unsigned char)s[n];
	}
	return (dest);
}
