/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hexaupp.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-kha <sabu-kha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/01 22:29:37 by sabu-kha          #+#    #+#             */
/*   Updated: 2026/01/14 18:06:19 by sabu-kha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
//#include <unistd.h>

int	ft_print_upper_hexa(unsigned int n)
{
	char	*base;
	int		count;
	char	c;

	base = "0123456789ABCDEF";
	count = 0;
	if (n >= 16)
		count += ft_print_upper_hexa(n / 16);
	c = base[n % 16];
	write(1, &c, 1);
	count++;
	return (count);
}
