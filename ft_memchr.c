/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aessabri <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 21:14:59 by aessabri          #+#    #+#             */
/*   Updated: 2025/11/04 10:33:54 by aessabri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;
	unsigned char		v;
	size_t				i;

	p = (const unsigned char *)s;
	v = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (p[i] == v)
			return ((void *)&p[i]);
		i++;
	}
	return (NULL);
}
