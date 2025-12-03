/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 18:30:05 by samarkar          #+#    #+#             */
/*   Updated: 2025/12/01 20:18:34 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

static int	ft_input_type(char type, va_list args)
{
	int	count;

	count = 0;
	if (type == 'c')
		count = ft_char_params(args);
	else if (type == 'd' || type == 'i')
		count = ft_int_params(args);
	else if (type == 's')
		count = ft_string_params(args);
	else if (type == 'u')
		count = ft_unsigned_params(args);
	else if (type == 'p')
		count = ft_pointeur_params(args);
	else if (type == 'x')
		count = ft_lowerhexa_params(args);
	else if (type == 'X')
		count = ft_upperhexa_params(args);
	if (count == -1)
		return (-1);
	return (count);
}

static int	ft_check_input(const char *s, size_t *i, va_list args)
{
	int		count;
	int		tmp;
	char	next;

	count = 0;
	next = s[*i + 1];
	if (next == '\0')
		return (0);
	if (next == '%')
	{
		tmp = ft_putchar('%');
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	else
	{
		tmp = ft_input_type(next, args);
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	(*i)++;
	return (count);
}

static int	ft_return_len(const char *s, va_list args)
{
	size_t	i;
	int		count;
	int		tmp;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == '%')
			tmp = ft_check_input(s, &i, args);
		else
			tmp = ft_putchar(s[i]);
		if (tmp == -1)
			return (-1);
		count += tmp;
		i++;
	}
	return (count);
}

int	ft_printf(const char *s, ...)
{
	int		count;
	va_list	args;
	if (!s)
		return (-1);
	va_start(args, s);
	count = ft_return_len(s, args);
	va_end(args);
	return (count);
}
