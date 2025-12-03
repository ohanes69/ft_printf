/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_int_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:30:44 by samarkar          #+#    #+#             */
/*   Updated: 2025/11/29 17:39:46 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr_pos(long nb)
{
	int		count;
	int		tmp;
	char	c;

	if (nb <= 9)
	{
		c = nb + '0';
		tmp = ft_putchar(c);
		if (tmp == -1)
			return (-1);
		return (tmp);
	}
	count = 0;
	tmp = ft_putnbr_pos(nb / 10);
	if (tmp == -1)
		return (-1);
	count += tmp;
	tmp = ft_putnbr_pos(nb % 10);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}

static int	ft_putnbr(int n)
{
	long	nb;
	int		count;
	int		tmp;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		tmp = ft_putchar('-');
		if (tmp == -1)
			return (-1);
		count += tmp;
		nb *= -1;
	}
	tmp = ft_putnbr_pos(nb);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}

int	ft_int_params(va_list args)
{
	int			value;
	int			count;

	value = va_arg(args, int);
	count = ft_putnbr(value);
	return (count);
}
