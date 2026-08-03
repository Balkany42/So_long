/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   011_utils_printf2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:57:13 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 17:19:01 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_printf(const char *src, ...)
{
	va_list	args;
	size_t	count;

	count = 0;
	va_start(args, src);
	while (*src)
	{
		if (*src == '%')
		{
			src++;
			count += (ft_args(*src, args));
			src++;
		}
		else
		{
			count += ft_putchar(*src);
			src++;
		}
	}
	va_end(args);
	return (count);
}

int	ft_pointer(void *p)
{
	size_t		count;
	uintptr_t	address;

	address = (uintptr_t)p;
	count = 0;
	if (p == NULL)
	{
		write(1, "(nil)", 5);
		count = 5;
		return (count);
	}
	else
	{
		count += (ft_putstr("0x"));
		count += (ft_putnbr4(address));
		return (count);
	}
}

int	ft_args(const char src, va_list args)
{
	size_t	count;

	count = 0;
	if (src == 'd')
		count += (ft_putnbr(va_arg(args, int)));
	else if (src == '%')
		count += (ft_putchar('%'));
	else if (src == 'c')
		count += (ft_putchar(va_arg(args, int)));
	else if (src == 's')
		count += (ft_putstr(va_arg(args, char *)));
	else if (src == 'p')
		count += ft_pointer(va_arg(args, void *));
	else if (src == 'i')
		count += (ft_putnbr(va_arg(args, unsigned int)));
	else if (src == 'u')
		count += (ft_putnbr5(va_arg(args, unsigned int)));
	else if (src == 'x')
		count += (ft_putnbr3(va_arg(args, unsigned int)));
	else if (src == 'X')
		count += (ft_putnbr2(va_arg(args, unsigned int)));
	return (count);
}

int	ft_putnbr4(uintptr_t n)
{
	uintptr_t	i;
	size_t		count;

	count = 0;
	i = n;
	if (i >= 16)
		count += (ft_putnbr4(i / 16));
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

int	ft_putstr(char *s)
{
	size_t	i;

	if (!s)
	{
		write(1, "(null)", 6);
		return (6);
	}
	i = 0;
	while (s[i])
	{
		ft_putchar(s[i]);
		i++;
	}
	return (i);
}
