/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aessabri <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 15:12:48 by aessabri          #+#    #+#             */
/*   Updated: 2025/10/29 19:26:42 by aessabri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len_n(int n)
{
	long	num;
	int		len;

	len = 0;
	num = n;
	if (num == 0)
		return (1);
	if (num < 0)
	{
		num = -num;
		len++;
	}
	while (num > 0)
	{
		num = num / 10;
		len++;
	}
	return (len);
}

static void	ft_fill_str(char *str, int i, long num)
{
	while (num > 0)
	{
		str[--i] = (num % 10) + '0';
		num = num / 10;
	}
}

char	*ft_itoa(int n)
{
	int		i;
	char	*str;
	long	num;

	i = len_n(n);
	num = n;
	str = malloc(i + 1);
	if (!str)
		return (NULL);
	str[i] = '\0';
	if (num == 0)
	{
		str[0] = '0';
		return (str);
	}
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
	}
	ft_fill_str(str, i, num);
	return (str);
}
