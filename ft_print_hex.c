/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:03:36 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/16 11:17:11 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_hex(size_t n, char x)
{
	char	*s;
	int		count;
	char	c;

	count = 0;
	if (x == 'X')
		s = "0123456789ABCDEF";
	else if (x == 'x')
		s = "0123456789abcdef";
	else
		return (0);
	if (n > 15)
		count += ft_print_hex(n / 16, x);
	c = s[n % 16];
	write (1, &c, 1);
	count++;
	return (count);
}
/*
#include <stdio.h>
int main()
{
	int	x = 0;
	ft_print_hex(15, 'x');
	
}
*/
