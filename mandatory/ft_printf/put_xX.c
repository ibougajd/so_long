/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_xX.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 11:34:30 by ibougajd          #+#    #+#             */
/*   Updated: 2023/12/08 20:59:26 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	reverse(char *s)
{
	int		i;
	int		len;
	char	tmp;

	i = 0;
	len = ft_strlen(s);
	len--;
	while (i < len)
	{
		tmp = s[i];
		s[i] = s[len];
		s[len] = tmp;
		len--;
		i++;
	}
}

int	len_nbr(unsigned long n)
{
	long	i;

	i = 0;
	while (n)
	{
		n /= 16;
		i++;
	}
	return (i);
}

int	put_x(unsigned long n, int d)
{
	char	*result;
	long	i;
	int		len;

	if (n == 0)
		return (put_c('0'));
	i = 0;
	len = len_nbr(n) + 1;
	result = malloc(len);
	if (!result)
		return (0);
	while (n)
	{
		if (n % 16 <= 9)
			result[i++] = ((n % 16) + 48);
		else if (n % 16 >= 10)
			result[i++] = ((n % 16) + d);
		n /= 16;
	}
	result[i] = '\0';
	reverse(result);
	put_s(result);
	free(result);
	return (len - 1);
}
