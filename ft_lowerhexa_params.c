/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lowerhexa_params.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:31:15 by samarkar          #+#    #+#             */
/*   Updated: 2025/11/29 17:39:49 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_convert_lowerhexa(unsigned int n)
{
	char	*base;
	int		count;
	int		tmp;

	base = "0123456789abcdef";
	count = 0;
	if (n < 16)
	{
		tmp = ft_putchar(base[n]);
		if (tmp == -1)
			return (-1);
		return (tmp);
	}
	tmp = ft_convert_lowerhexa(n / 16);
	if (tmp == -1)
		return (-1);
	count += tmp;
	tmp = ft_convert_lowerhexa(n % 16);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}

int	ft_lowerhexa_params(va_list args)
{
	unsigned int		value;
	int					count;

	value = va_arg(args, unsigned int);
	count = ft_convert_lowerhexa(value);
	return (count);
}
