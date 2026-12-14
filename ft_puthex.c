/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:48:15 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/14 14:44:44 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printhex(char *hex, unsigned int nbr)
{
	size_t	i;
	char	buff[8];
	int		count;

	count = 0;
	i = 0;
	if (nbr == 0)
		buff[i++] = '0';
	while (nbr > 0)
	{
		buff[i++] = hex[nbr % 16];
		nbr /= 16;
	}
	count = i;
	while (i > 0)
	{
		if (ft_putchar(buff[--i]) == -1)
			return (-1);
	}
	return (count);
}

int	ft_puthex(char format, unsigned int nb)
{
	char	*hex;
	int		counter;

	if ((format != 'x') && (format != 'X'))
		return (-1);
	if (format == 'X')
		hex = "0123456789ABCDEF";
	else if (format == 'x')
		hex = "0123456789abcdef";
	counter = ft_printhex(hex, nb);
	if (counter == -1)
		return (-1);
	return (counter);
}
