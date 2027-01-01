/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 07:02:21 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 20:50:58 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	i;
	char	target;

	target = (char) c;
	i = 0;
	while (s[i])
	{
		if (s[i] == target)
			return ((char *) s + i);
		i++;
	}
	if (target == 0)
		return ((char *) s + i);
	return (NULL);
}
