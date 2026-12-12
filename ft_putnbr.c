/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:57:08 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/12 18:02:32 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static long	count_num(int nb)
{
	long	copy_number;
	long	count;

	copy_number = (long)nb;
	count = 0;
	if (copy_number == 0)
		return (1);
	if (copy_number < 0)
	{
		count = 1;
		copy_number = -copy_number;
	}
	while (copy_number > 0)
	{
		copy_number = copy_number / 10;
		count++;
	}
	return (count);
}

int	ft_putnbr(int nb)
{
	long	number;
	long	counter;

	number = (long)nb;
    counter = count_num(number);
	if (number < 0)
	{
		ft_putchar('-');
		number = -number;
	}
	if (number >= 10)
		ft_putnbr(number / 10);
	ft_putchar((number % 10) + 48);
	return (counter);
}
