/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:27:28 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/14 16:51:56 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putchar(char c);
int	ft_putstr(char *str);
int	ft_printf(const char *, ...);
int	ft_putnbr(int nb);
int	ft_putunsigned(unsigned int nb);
int	ft_puthex(char format, unsigned int nb);
int	ft_putptr(void *ptr);

#endif