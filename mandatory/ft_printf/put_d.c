/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_d.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 11:34:13 by ibougajd          #+#    #+#             */
/*   Updated: 2023/12/08 20:26:14 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	len_n(int n)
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

int	put_d(int n)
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
	return (len_n(n));
}
