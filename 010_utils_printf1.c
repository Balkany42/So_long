/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   010_utils_printf1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:57:05 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 17:18:40 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putnbr(int n)
{
	long int	i;
	long int	j;
	int			count;

	count = 0;
	i = n;
	if (i < 0)
	{
		i = -i;
		ft_putchar('-');
		count++;
	}
	if (i >= 10)
		count += (ft_putnbr(i / 10));
	j = i % 10 + 48;
	ft_putchar(j);
	count++;
	return (count);
}

int	ft_putnbr5(unsigned int n)
{
	long int	i;
	long int	j;
	int			count;

	count = 0;
	i = n;
	if (i < 0)
	{
		i = -i;
		ft_putchar('-');
		count++;
	}
	if (i >= 10)
		count += (ft_putnbr5(i / 10));
	j = i % 10 + 48;
	ft_putchar(j);
	count++;
	return (count);
}

int	ft_putnbr2(unsigned int n)
{
	long int	i;
	size_t		count;

	count = 0;
	i = n;
	if (i >= 16)
		count += (ft_putnbr2(i / 16));
	if (i % 16 >= 10)
	{
		ft_putchar(((i % 16) - 10) + 'A');
		count++;
	}
	else
	{
		ft_putchar(i % 16 + '0');
		count++;
	}
	return (count);
}

int	ft_putnbr3(unsigned int n)
{
	long int	i;
	size_t		count;

	count = 0;
	i = n;
	if (i >= 16)
		count += (ft_putnbr3(i / 16));
	if (i % 16 >= 10)
	{
		ft_putchar(((i % 16) - 10) + 'a');
		count++;
	}
	else
	{
		ft_putchar(i % 16 + '0');
		count++;
	}
	return (count);
}
