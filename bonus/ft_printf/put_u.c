/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_u.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/08 00:15:52 by ibougajd          #+#    #+#             */
/*   Updated: 2023/12/08 00:16:53 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	l(int n)
{
	long	i;

	i = 0;
	if (n < 0)
	{
		n = -n;
		i++;
	}
	while (n)
	{
		n /= 10;
		i++;
	}
	return (i);
}

int	put_u(unsigned int n)
{
	char	result;
	long	nb;

	nb = n;
	if (nb < 0)
	{
		nb *= -1;
		write(1, "-", 1);
	}
	if (nb >= 0 && nb <= 9)
	{
		result = nb + '0';
		write(1, &result, 1);
	}
	if (nb > 9)
	{
		put_d(nb / 10);
		put_d(nb % 10);
	}
	if (n == 0)
		return (1);
	return (l(n));
}
