/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/08 00:13:15 by ibougajd          #+#    #+#             */
/*   Updated: 2023/12/08 21:00:44 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int		put_s(char *s);
int		put_d(int n);
int		put_c(char c);
int		my_printf(const char *f, va_list args, int i);
size_t	ft_strlen(const char *s);
int		put_x(unsigned long n, int d);
int		put_p(long i);
char	*ft_strchr(const char *s, int c);
int		put_u(unsigned int n);
int		ft_printf(const char *str, ...);

#endif