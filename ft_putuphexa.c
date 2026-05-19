/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuphexa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 11:10:17 by raferrei          #+#    #+#             */
/*   Updated: 2026/05/19 11:18:03 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_putuphexa(unsigned int nbr)
{
	int		count;
	char	*hexa;

	count = 0;
	hexa = "0123456789ABCDEF";
	if (nbr >= 16)
		count += ft_putuphexa(nbr / 16);
	count += write(1, &hexa[nbr % 16], 1);
	return (count);
}
