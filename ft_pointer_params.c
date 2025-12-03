/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_params.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:30:54 by samarkar          #+#    #+#             */
/*   Updated: 2025/11/29 19:13:49 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdint.h>
#include <unistd.h>

static int	ft_putstr(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (write(1, &s[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

static int	ft_convert_pointer(uintptr_t nb)
{
	char	*base;
	int		count;
	int		tmp;

	base = "0123456789abcdef";
	if (nb < 16)
		return (ft_putchar(base[nb]));
	count = 0;
	tmp = ft_convert_pointer(nb / 16);
	if (tmp == -1)
		return (-1);
	count += tmp;
	tmp = ft_convert_pointer(nb % 16);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}

int	ft_pointeur_params(va_list args)
{
	void		*ptr;
	uintptr_t	value;
	int			count;
	int			tmp;

	ptr = va_arg(args, void *);
	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	value = (uintptr_t)ptr;
	tmp = ft_putstr("0x");
	if (tmp == -1)
		return (-1);
	count = tmp;
	tmp = ft_convert_pointer(value);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}
