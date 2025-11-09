/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykoia <ykoia@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:58:02 by ykoia             #+#    #+#             */
/*   Updated: 2025/11/06 19:48:13 by ykoia            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_intlen(long n, int base)
{
	int	i;

	i = 0;
	if (n == 0)
		i++;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		n = n / base;
		i++;
	}
	return (i);
}

static void	ft_n_isnegative(char *str, long n, int len)
{
	n = -n;
	str[len--] = '\0';
	while (len > 0)
	{
		str[len--] = (n % 10) + '0';
		n = (n / 10);
	}
	str[len] = '-';
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	nb;

	nb = n;
	if (n < 0)
		len = ft_intlen(nb, 10) + 1;
	else
		len = ft_intlen(nb, 10);
	str = malloc(len + 1);
	if (str == NULL)
		return (NULL);
	if (nb < 0)
		ft_n_isnegative(str, nb, len);
	else
	{
		str[len--] = '\0';
		while (len >= 0)
		{
			str[len--] = nb % 10 + '0';
			nb = (nb / 10);
		}
	}
	return (str);
}

char	*ft_itohex(unsigned int n, char c)
{
	char	*hex;
	char	*uphex;
	char	*str;
	int		i;

	hex = "0123456789abcdef";
	uphex = "0123456789ABCDEF";
	i = ft_intlen(n, 16);
	str = malloc(i + 1);
	if (!str)
		return (NULL);
	str[i--] = '\0';
	while (i >= 0)
	{
		if (c == 'x')
			str[i--] = hex[(n % 16)];
		else
			str[i--] = uphex[(n % 16)];
		n = n / 16;
	}
	return (str);
}

char	*ft_uitoa(unsigned int n)
{
	char	*str;
	int		len;

	len = ft_intlen(n, 10);
	str = malloc(len + 1);
	if (str == NULL)
		return (NULL);
	str[len--] = '\0';
	while (len >= 0)
	{
		str[len--] = n % 10 + '0';
		n = (n / 10);
	}
	return (str);
}
