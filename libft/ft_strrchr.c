/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 06:30:59 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 21:36:23 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	slen;
	char	c1;

	c1 = (char)c;
	slen = ft_strlen(s);
	while (1)
	{
		if (s[slen] == c1)
			return ((char *) s + slen);
		if (slen == 0)
			break ;
		slen--;
	}
	return (NULL);
}
