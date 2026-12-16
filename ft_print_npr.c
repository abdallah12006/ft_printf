/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_npr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:03:36 by abdallmo          #+#    #+#             */
/*   Updated: 2026/11/09 16:52:42 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	char	convert_num;
	long	num;
	int		count;

	count = 0;
	num = (long)n;
	if (num < 0)
	{
		num = num * -1;
		write (1, "-", 1);
		count++;
	}
	if (num >= 10)
		count += ft_print_nbr(num / 10);
	convert_num = num % 10 + '0';
	write (1, &convert_num, 1);
	count++;
	return (count);
}
/*
int main()
{
	ft_print_nbr(50);
}
*/
