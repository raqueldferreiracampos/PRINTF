/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/11 12:06:40 by raferrei          #+#    #+#             */
/*   Updated: 2026/05/19 12:09:06 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "stdarg.h"
# include "unistd.h"
# include "stdint.h"

int	ft_printf(const char *format, ...);
int	ft_putstr(char *s);
int	ft_putchar(int c);
int	ft_putnbr(long nbr);
int	ft_putp(void *p);
int	ft_putlowhexa(unsigned int nbr);
int	ft_putuphexa(unsigned int nbr);
int	ft_putunbr(unsigned int nbr);

#endif
