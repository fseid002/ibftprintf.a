/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prt_ptr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fseid <fseid@student.42warsaw.pl>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 22:32:36 by fseid             #+#    #+#             */
/*   Updated: 2025/10/26 22:43:51 by fseid            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static size_t	p_digits(uintptr_t n)
{
	size_t	digits;

	digits = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		digits += 1;
		n /= 16;
	}
	return (digits);
}

static void	put_ptr(uintptr_t addr)
{
	static char	digits[] = "0123456789abcdef";

	if (addr >= 16)
		put_ptr(addr / 16);
	write(STDOUT_FILENO, &digits[addr % 16], 1);
}

int	prt_ptr(void *addr)
{
	uintptr_t	ptr_add;

	if (addr == NULL)
		return (write(STDOUT_FILENO, "(nil)", 5));
	write(STDOUT_FILENO, "0x", 2);
	ptr_add = (uintptr_t) addr;
	put_ptr(ptr_add);
	return (p_digits(ptr_add) + 2);
}
