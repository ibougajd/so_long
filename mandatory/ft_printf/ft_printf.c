/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 10:11:38 by ibougajd          #+#    #+#             */
/*   Updated: 2023/12/08 20:59:52 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	my_printf(const char *f, va_list args, int i)
{
	if (f[i] == 'c')
		return (put_c(va_arg(args, int)));
	if (f[i] == 's')
		return (put_s(va_arg(args, char *)));
	if (f[i] == 'x')
		return (put_x(va_arg(args, unsigned int), 87));
	if (f[i] == 'X')
		return (put_x(va_arg(args, unsigned int), 55));
	if (f[i] == 'd' || f[i] == 'i')
		return (put_d(va_arg(args, int)));
	if (f[i] == 'u')
		return (put_u(va_arg(args, unsigned int)));
	if (f[i] == '%')
		return (put_c('%'));
	if (f[i] == 'p')
		return (put_p(va_arg(args, long)));
	return (0);
}

int	ft_printf(const char *f, ...)
{
	va_list	args;
	int		i;
	int		b;

	va_start(args, f);
	i = 0;
	b = 0;
	while (f[i])
	{
		if (f[i] == '%' && ft_strchr("csxXdui%p", f[i + 1]) && ++i)
		{
			b += my_printf(f, args, i);
		}
		else
			b += put_c(f[i]);
		i++;
	}
	va_end(args);
	return (b);
}
