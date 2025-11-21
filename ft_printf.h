/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fseid <fseid@student.42warsaw.pl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:39:35 by fseid             #+#    #+#             */
/*   Updated: 2025/10/30 20:05:55 by fseid            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H //Prevents including the same header multiple times
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdint.h>
# include <stdbool.h>
# include <limits.h>

int	ft_printf(const char *format, ...);
int	prt_ptr(void *addr);
int	prt_str(char const *str);
int	prt_int(int n);
int	prt_unsigned(unsigned int nbr);
int	prt_hexa(unsigned int nbr, bool upper_case);

#endif
