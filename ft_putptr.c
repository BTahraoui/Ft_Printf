/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:10:52 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/14 16:44:43 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_ptr(unsigned long nb)
{
	char	*hex;
	char	buff[16];
	size_t	i;
	int		counter;

	hex = "0123456789abcdef";
	i = 0;
	if (nb == 0)
		buff[i++] = '0';
	while (nb > 0)
	{
		buff[i++] = hex[nb % 16];
		nb /= 16;
	}
	counter = i;
	while (i > 0)
	{
		if (ft_putchar(buff[--i]) == -1)
			return (-1);
	}
	return (counter);
}

int	ft_putptr(void *ptr)
{
	unsigned long	add;
	int				counter;
	int				res;

	if (!ptr)
		return (ft_putstr("(nil)"));
	add = (unsigned long)ptr;
	counter = ft_putstr("0x");
	if (counter == -1)
		return (-1);
	res = ft_puthex_ptr(add);
	if (res == -1)
		return (-1);
	return (res + counter);
}
