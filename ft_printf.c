/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alnassar <alnassar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 19:18:55 by alnassar          #+#    #+#             */
/*   Updated: 2025/09/10 13:18:09 by alnassar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	handle(const char *str, int *count, int *i, va_list ap)
{
	(*i)++;
	if (str[*i] == 'c')
		*count += ft_putchar_fd((char)va_arg(ap, int));
	else if (str[*i] == 's')
		*count += ft_putstr_fd(va_arg(ap, char *), 1);
	else if (str[*i] == 'd' || str[*i] == 'i')
		*count += ft_putnbr_fd(va_arg(ap, int), 1);
	else if (str[*i] == 'u')
		*count += ft_unsigned_putnbr_fd(va_arg(ap, unsigned int), 1);
	else if (str[*i] == 'x')
		*count += ft_print_lowerhex(va_arg(ap, unsigned int));
	else if (str[*i] == 'X')
		*count += ft_print_upperhex(va_arg(ap, unsigned int));
	else if (str[*i] == 'p')
		*count += ft_print_ptr(va_arg(ap, void *));
	else if (str[*i] == '%')
		*count += ft_putchar_fd('%');
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(ap, str);
	while (str[i])
	{
		if (str[i] == '%')
			handle(str, &count, &i, ap);
		else
			count += write(1, &str[i], 1);
		i++;
	}
	va_end(ap);
	return (count);
}
