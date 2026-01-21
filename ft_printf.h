/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-kha <sabu-kha@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 18:26:20 by sabu-kha          #+#    #+#             */
/*   Updated: 2026/01/14 17:44:15 by sabu-kha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);

int	ft_print_char(int c);
int	ft_print_string(char *s);
int	ft_print_numbers(int n);
int	ft_print_pointer(void *ptr);
int	ft_print_lower_hexa(unsigned int n);
int	ft_print_upper_hexa(unsigned int n);
int	ft_print_unsigned(unsigned int n);

int	ft_print_percent(void);

#endif
