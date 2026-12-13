/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:57:08 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/13 11:58:35 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_digits(long number)
{
	char	buff[11];
	int		i;
	int		count;

	i = 0;
	if (number == 0)
		buff[i++] = '0';
	while (number > 0)
	{
		buff[i++] = (number % 10) + '0';
		number /= 10;
	}
	count = i;
	while (i > 0)
	{
		i--;
		if (ft_putchar(buff[i]) == -1)
			return (-1);
	}
	return (count);
}

int	ft_putnbr(int nb)
{
	long	number;
	int		counter;
	int		check;

	number = (long)nb;
	counter = 0;
	if (number < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		counter++;
		number = -number;
	}
	check = 0;
	check = print_digits(number);
	if (check == -1)
		return (-1);
	counter += check;
	return (counter);
}
