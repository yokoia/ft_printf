/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykoia <ykoia@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 16:59:08 by ykoia             #+#    #+#             */
/*   Updated: 2025/11/06 19:52:51 by ykoia            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_int(va_list args);
int		ft_uint(va_list args);
int		ft_char(va_list args);
int		ft_string(va_list arg);
int		ft_hex(va_list args, char c);
int		ft_percent(void);
int		ft_adress(va_list args);

void	ft_putstr(char *str);
char	*ft_itoa(int n);
char	*ft_uitoa(unsigned int n);
char	*ft_itohex(unsigned int n, char c);
char	*ft_ptohex(unsigned long int n);
int		ft_strlen(char *str);
int		ft_intlen(long n, int base);

int		ft_vaprintf(const char *str, va_list args);
int		check_flags(const char c, va_list args);
int		ft_printf(const char *str, ...);

#endif
