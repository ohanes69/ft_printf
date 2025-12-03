/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_params.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:31:08 by samarkar          #+#    #+#             */
/*   Updated: 2025/11/29 17:32:39 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_unsigned(unsigned int n)
{
	char	c;
	int		count;
	int		tmp;

	if (n <= 9)
	{
		c = n + '0';
		tmp = ft_putchar(c);
		if (tmp == -1)
			return (-1);
		return (tmp);
	}
	count = 0;
	tmp = ft_print_unsigned(n / 10);
	if (tmp == -1)
		return (-1);
	count += tmp;
	tmp = ft_print_unsigned(n % 10);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}

int	ft_unsigned_params(va_list args)
{
	int				count;
	unsigned int	value;

	value = va_arg(args, unsigned int);
	count = ft_print_unsigned(value);
	return (count);
}
