/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 06:50:52 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 13:38:54 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	scrlen;
	size_t	dstlen;
	size_t	i;

	scrlen = ft_strlen(src);
	dstlen = 0;
	while (dstlen < size && dst[dstlen] != 0)
		dstlen++;
	if (dstlen == size)
		return (size + scrlen);
	i = 0;
	while (size - 1 > i + dstlen && src[i] != 0)
	{
		dst[i + dstlen] = src[i];
		i++;
	}
	dst[i + dstlen] = '\0';
	return (scrlen + dstlen);
}
