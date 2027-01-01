/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:05:23 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 21:56:52 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_free(char **str, int j)
{
	while (0 < j)
	{
		j--;
		free(str[j]);
	}
	free(str);
}

static size_t	ft_cont_c(char const *s, char c)
{
	size_t	i;
	size_t	cont;

	cont = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			while (s[i] != c && s[i] != 0)
				i++;
			cont++;
		}
	}
	return (cont);
}

static size_t	ft_lenword(char const *s, char c)
{
	size_t	slen;

	slen = 0;
	while (s[slen] != c && s[slen])
		slen++;
	return (slen);
}

static char	**ft_fillit_c(const char *s, char c, char **str)
{
	size_t	i;
	size_t	j;
	size_t	len;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			len = ft_lenword(s + i, c);
			str[j] = ft_substr(s + i, 0, len);
			if (!str[j])
			{
				ft_free(str, j);
				return (NULL);
			}
			j++;
			i += len;
		}
	}
	str[j] = 0;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	size_t	i;

	if (!s)
		return (NULL);
	i = ft_cont_c(s, c);
	str = malloc(sizeof(char *) * (i + 1));
	if (!str)
		return (NULL);
	str = ft_fillit_c(s, c, str);
	return (str);
}
