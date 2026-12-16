/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdallmo <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:02:43 by abdallmo          #+#    #+#             */
/*   Updated: 2026/12/16 11:17:29 by abdallmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_print_ud(unsigned int num);
int	ft_print_char(char c);
int	ft_print_nbr(int n);
int	ft_print_hex(size_t n, char x);
int	ft_print_str(char *s);
int	ft_print_ptr(void *ptr);

#endif
