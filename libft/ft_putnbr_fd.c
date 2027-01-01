/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 15:38:32 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 09:19:53 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_print_fd(long nn, int fd)
{
	char	s[11];
	int		i;

	i = 0;
	while (nn > 0)
	{
		s[i] = (nn % 10) + 48;
		nn /= 10;
		i++;
	}
	while (i > 0)
	{
		i--;
		write(fd, &s[i], 1);
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nn;

	nn = n;
	if (n < 0)
	{
		write(fd, "-", 1);
		nn *= -1;
	}
	if (nn == 0)
		write(fd, "0", 1);
	ft_print_fd(nn, fd);
}
