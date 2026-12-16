/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:04:00 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/15 17:29:39 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	is_format_correct(char format)
{
	return ((format == 'c') || (format == 's') || (format == 'p')
		|| (format == 'd') || (format == 'i') || (format == 'u')
		|| (format == 'x') || (format == 'X') || (format == '%')
		|| (format == 'k'));
}

static int	format_checker(va_list args, char format)
{
	int	line;

	line = 0;
	if (format == '%')
		line = ft_putchar('%');
	else if (format == 'c')
		line = ft_putchar(va_arg(args, int));
	else if (format == 's')
		line = ft_putstr(va_arg(args, char *));
	else if ((format == 'd') || (format == 'i'))
		line = ft_putnbr(va_arg(args, int));
	else if ((format == 'X') || (format == 'x'))
		line = ft_puthex(format, va_arg(args, unsigned int));
	else if (format == 'p')
		line = ft_putptr(va_arg(args, void *));
	else if (format == 'u')
		line = ft_putunsigned(va_arg(args, unsigned int));
	if (line == -1)
		return (-1);
	return (line);
}

static int	handle_char(va_list args, const char *format, size_t *i)
{
	if (format[*i] == '%' && !format[*i + 1])
		return (-1);
	if (format[*i] == '%' && is_format_correct(format[*i + 1]))
	{
		(*i)++;
		return (format_checker(args, format[*i]));
	}
	return (ft_putchar(format[*i]));
}

int	ft_printf(const char *format, ...)
{
	size_t	i;
	int		count;
	int		check;
	va_list	args;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		check = handle_char(args, format, &i);
		if (check == -1)
		{
			va_end(args);
			return (-1);
		}
		count += check;
		i++;
	}
	va_end(args);
	return (count);
}
