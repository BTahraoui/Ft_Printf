/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunisgned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:29:42 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/14 13:45:11 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int nb)
{
	size_t			i;
	int				count;
	char			buff[10];

	i = 0;
	count = 0;
	if (nb == 0)
		buff[i++] = '0';
	while (nb > 0)
	{
		buff[i++] = (nb % 10) + '0';
		nb /= 10;
	}
	count = i;
	while (i > 0)
	{
		if (ft_putchar(buff[--i]) == -1)
			return (-1);
	}
	return (count);
}
