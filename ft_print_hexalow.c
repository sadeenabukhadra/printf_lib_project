/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hexalow.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-kha <sabu-kha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/01 21:36:42 by sabu-kha          #+#    #+#             */
/*   Updated: 2026/01/14 17:39:55 by sabu-kha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_print_lower_hexa(unsigned int n)
{
	char	*base;
	int		count;
	char	c;

	base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_print_lower_hexa(n / 16);
	c = base[n % 16];
	write(1, &c, 1);
	count++;
	return (count);
}
