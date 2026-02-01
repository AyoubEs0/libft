/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aessabri <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 15:17:36 by aessabri          #+#    #+#             */
/*   Updated: 2025/10/25 19:30:31 by aessabri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			t_size;
	unsigned char	*ptr;
	size_t			i;

	if (nmemb != 0 && size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	t_size = nmemb * size;
	ptr = malloc(t_size);
	i = 0;
	if (ptr == NULL)
		return (NULL);
	while (i < t_size)
	{
		ptr[i] = 0;
		i++;
	}
	return (ptr);
}
