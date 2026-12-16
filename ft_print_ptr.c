/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 21:55:39 by abdallmo          #+#    #+#             */
/*   Updated: 2026/11/09 16:56:16 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_ptr(void *ptr)
{
	if (!ptr)
	{
		write (1, "(nil)", 5);
		return (5);
	}
	write (1, "0x", 2);
	return (ft_print_hex((size_t)ptr, 'x') + 2);
}
/*
#include <stdio.h>
int main()
{
	int x = !x ;
	ft_print_ptr(&x);
	printf("\n %p",&x);
}
*/
