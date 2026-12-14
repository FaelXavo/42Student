/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/12 16:03:27 by rafxavie          #+#    #+#             */
/*   Updated: 2026/08/14 15:39:03 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include "libFT/libft.h"

int		ft_printf(const char *str, ...);
void	ft_putnbr_base_count(long nb, char *base, int *count);
void	ft_putunsigned_int_count(unsigned int n, int *count);
void	ft_putchar_count(char c, int *count);
void	ft_putstr_count(char *s, int *count);
void	ft_putnbr_count(int n, int *count);
void	ft_putadd_hex(unsigned long nb, char *base, int *count);
void	ft_putaddr_count(void *ptr, int *count);

#endif
