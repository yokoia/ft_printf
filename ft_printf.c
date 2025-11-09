/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykoia <ykoia@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 19:51:00 by ykoia             #+#    #+#             */
/*   Updated: 2025/11/07 11:03:49 by ykoia            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, const char *str1,  ...)
{
	va_list	args;
	int		count;

	if (!str)
		return (-1);
	if (write(1, "", 0) == -1)
		return (-1);
	va_start(args, str);
	count = ft_vaprintf(str, args);
	va_end(args);
	return (count);
}
