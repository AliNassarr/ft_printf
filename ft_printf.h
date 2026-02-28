/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alnassar <alnassar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 19:37:33 by alnassar          #+#    #+#             */
/*   Updated: 2025/06/06 19:55:19 by alnassar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdint.h>

int		ft_printf(const char *str, ...);
int		ft_putchar_fd(char c);
int		ft_putstr_fd(char *s, int fd);
int		ft_putnbr_fd(int n, int fd);
int		ft_unsigned_putnbr_fd(unsigned int n, int fd);
int		ft_print_lowerhex(uintptr_t n);
int		ft_print_upperhex(uintptr_t n);
int		ft_print_ptr(void *ptr);

#endif
