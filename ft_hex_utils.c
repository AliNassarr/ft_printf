/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alnassar <alnassar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 19:35:14 by alnassar          #+#    #+#             */
/*   Updated: 2025/06/06 19:55:51 by alnassar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_lowerhex(uintptr_t n)
{
	char	*hex;
	int		count;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_print_lowerhex(n / 16);
	count += ft_putchar_fd(hex[n % 16]);
	return (count);
}

int	ft_print_upperhex(uintptr_t n)
{
	char	*hex;
	int		count;

	hex = "0123456789ABCDEF";
	count = 0;
	if (n >= 16)
		count += ft_print_upperhex(n / 16);
	count += ft_putchar_fd(hex[n % 16]);
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	int			count;
	uintptr_t	address;

	if (!ptr)
		return (ft_putstr_fd("(nil)", 1));
	address = (uintptr_t)ptr;
	count = 0;
	count += ft_putstr_fd("0x", 1);
	count += ft_print_lowerhex(address);
	return (count);
}
