/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alnassar <alnassar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 19:35:47 by alnassar          #+#    #+#             */
/*   Updated: 2025/06/06 19:55:31 by alnassar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar_fd(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return (ft_putstr_fd("(null)", fd));
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr_fd(int n, int fd)
{
	int		i;
	char	c;

	i = 0;
	if (n == -2147483648)
		return (write(fd, "-2147483648", 11));
	if (n < 0)
	{
		i += write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		i += ft_putnbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	i += write(fd, &c, 1);
	return (i);
}

int	ft_unsigned_putnbr_fd(unsigned int n, int fd)
{
	int		i;
	char	c;

	i = 0;
	if (n >= 10)
		i += ft_unsigned_putnbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	i += write(fd, &c, 1);
	return (i);
}
