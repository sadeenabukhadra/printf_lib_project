/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-kha <sabu-kha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/01 18:56:59 by sabu-kha          #+#    #+#             */
/*   Updated: 2026/01/14 17:54:51 by sabu-kha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_print_numbers(int n)
{
	char	c;
	int		count;

	count = 0;
	if (n == -2147483648)
	{
		return (ft_print_string("-2147483648"));
	}
	if (n < 0)
	{
		count += ft_print_char('-');
		n = -n;
	}
	if (n >= 10)
	{
		count += ft_print_numbers(n / 10);
	}
	c = (n % 10) + '0';
	count += ft_print_char(c);
	return (count);
}
