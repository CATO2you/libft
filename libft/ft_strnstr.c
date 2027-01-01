/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 08:45:23 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 14:48:41 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t		i;
	size_t		j;
	char		*li;
	char		*bi;

	if (little[0] == 0)
		return ((char *)big);
	bi = (char *)big;
	li = (char *)little;
	i = 0;
	while (len > i && bi[i])
	{
		j = 0;
		while (j < len - i && bi[i + j] != 0 && bi[i + j] == li[j])
			j++;
		if (li[j] == 0)
			return (bi + i);
		i++;
	}
	return (NULL);
}
