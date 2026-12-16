/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:15:47 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/16 12:30:38 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static int	ft_check_format(const char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'd' || c == 'i')
		count = ft_print_nbr(va_arg(args, int));
	else if (c == 'c')
		count = ft_print_char(va_arg(args, int));
	else if (c == 's')
		count = ft_print_str(va_arg(args, char *));
	else if (c == 'u')
		count = ft_print_ud(va_arg(args, unsigned int));
	else if (c == 'X' || c == 'x')
		count = ft_print_hex(va_arg(args, unsigned int), c);
	else if (c == 'p')
		count = ft_print_ptr(va_arg(args, void *));
	else if (c == '%')
		count = ft_print_char('%');
	return (count);
}

int	ft_printf(const char *first, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, first);
	while (first[i])
	{
		if (first[i] == '%' && first[i + 1] == '\0')
		{
			count += ft_print_char('%');
			break ;
		}
		else if (first[i] == '%')
		{
			count += ft_check_format(first[i + 1], args);
			i++;
		}
		else
			count += ft_print_char(first[i]);
		i++;
	}
	va_end(args);
	return (count);
}

int main()
{
	ft_printf("hello %d", 4 );
}

