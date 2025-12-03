/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_string_params.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:31:02 by samarkar          #+#    #+#             */
/*   Updated: 2025/11/29 18:33:48 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

static int	ft_print_string(char *str)
{
	size_t	len;
	int		count;

	if (!str)
	{
		if (write(1, "(null)", 6) == -1)
			return (-1);
		return (6);
	}
	len = ft_strlen(str);
	count = write(1, str, len);
	if (count == -1)
		return (-1);
	return (count);
}

int	ft_string_params(va_list args)
{
	int			count;
	char		*value;

	value = va_arg(args, char *);
	count = ft_print_string(value);
	return (count);
}
