/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 16:42:22 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/04 19:49:18 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *)s)[i] = c;
		i++;
	}
	return (s);
}

char	*ft_strcpy(char *dst, const char *src)
{
	size_t	i;

	i = 0;
	while (src[i])
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

int	len_of_nbr(int n)
{
	int	i;

	i = 0;
	while (n)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*string;
	int		len;

	len = len_of_nbr(n);
	if (!len)
		len++;
	string = malloc((len + 1) * sizeof(char));
	if (!string)
		return (NULL);
	string[len] = '\0';
	if (n == 0)
		string[0] = '0';
	while (n)
	{
		string[--len] = (n % 10) + ('0');
		n = n / 10;
	}
	return (string);
}

void	ft_strcat(char *dst, char *src)
{
	int	i;
	int	b;

	i = 0;
	b = 0;
	while (dst[i])
	{
		i++;
	}
	while (src[b])
	{
		dst[i] = src[b];
		i++;
		b++;
	}
	dst[i] = '\0';
}
