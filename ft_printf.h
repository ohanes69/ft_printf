/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 14:01:47 by samarkar          #+#    #+#             */
/*   Updated: 2025/11/29 17:39:33 by samarkar         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>

int	ft_char_params(va_list args);
int	ft_int_params(va_list args);
int	ft_string_params(va_list args);
int	ft_unsigned_params(va_list args);
int	ft_pointeur_params(va_list args);
int	ft_lowerhexa_params(va_list args);
int	ft_upperhexa_params(va_list args);
int	ft_printf(const char *s, ...);
int	ft_strlen(const char *s);
int	ft_putchar(char c);

#endif