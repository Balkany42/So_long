/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   110_utils_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 13:00:09 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/14 13:00:11 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	*ft_itoa(int n)
{
	int			compteur;
	long int	nb;
	char		*str;

	nb = n;
	compteur = ft_compteur(nb);
	if (nb < 0)
		nb = -nb;
	str = (char *)malloc((sizeof(char)) * (compteur + 1));
	if (str == 0)
		return (NULL);
	if (nb == 0)
		str[0] = '0';
	if (n < 0)
		str[0] = '-';
	str[compteur] = '\0';
	while (nb > 0)
	{
		compteur--;
		str[compteur] = nb % 10 + '0';
		nb = nb / 10;
	}
	return (str);
}

long int	ft_compteur(long int n)
{
	long int	compteur;

	compteur = 0;
	if (n < 0)
	{
		compteur++;
		n = -n;
	}
	while (n != 0)
	{
		n = n / 10;
		compteur++;
	}
	if (compteur == 0)
		compteur++;
	return (compteur);
}
