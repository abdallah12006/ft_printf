/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ud.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:03:36 by abdallmo          #+#    #+#             */
/*   Updated: 2026/11/09 16:49:04 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_ud(unsigned int num)
{
	int		count;
	char	convert_num;

	count = 0;
	if (num >= 10)
		count += ft_print_ud(num / 10);
	convert_num = num % 10 + '0';
	write (1, &convert_num, 1);
	count++;
	return (count);
}
