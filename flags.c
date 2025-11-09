/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flags1.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykoia <ykoia@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 19:45:01 by ykoia             #+#    #+#             */
/*   Updated: 2025/11/07 13:11:58 by ykoia            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_char(va_list args)
{
	int	c;

	c = va_arg(args, int);
	return (write(1, &c, 1));
}

int	ft_string(va_list args)
{
	char	*str;
	int		count;

	count = 0;
	str = va_arg(args, char *);
	if (!str)
		return (write(1, "(null)", 6));
	while (*str)
	{
		write(1, str++, 1);
		count++;
	}
	return (count);
}

int	ft_int(va_list args)
{
	int		d;
	char	*integer;
	int		len;

	d = va_arg(args, int);
	integer = ft_itoa(d);
	if (!integer)
		return (-1);
	len = ft_strlen(integer);
	ft_putstr(integer);
	free(integer);
	return (len);
}

int	ft_uint(va_list args)
{
	unsigned int	u;
	char			*integer;
	int				len;

	u = va_arg(args, unsigned int);
	integer = ft_uitoa(u);
	if (!integer)
		return (-1);
	len = ft_strlen(integer);
	ft_putstr(integer);
	free(integer);
	return (len);
}

int	ft_hex(va_list args, char c)
{
	unsigned int	u;
	char			*integer;
	int				len;

	u = va_arg(args, unsigned int);
	integer = ft_itohex(u, c);
	if (!integer)
		return (-1);
	len = ft_strlen(integer);
	ft_putstr(integer);
	free(integer);
	return (len);
}
