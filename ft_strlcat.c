/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aessabri <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 14:37:41 by aessabri          #+#    #+#             */
/*   Updated: 2025/10/27 16:44:33 by aessabri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t i, (j), (dst_len), (src_len);
	i = 0;
	j = 0;
	while (src[j])
		j++;
	src_len = j;
	if (size == 0)
		return (src_len);
	while (dst[i] && i < size)
		i++;
	dst_len = i;
	if (size <= dst_len)
		return (size + src_len);
	j = 0;
	while (i + j < size - 1 && src[j])
	{
		dst[i + j] = src[j];
		j++;
	}
	dst[i + j] = '\0';
	return (dst_len + src_len);
}
