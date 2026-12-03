/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:59:28 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:59:29 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_hexdump.h"

void	ft_putstr(char *str, int std)
{
	while (*str)
	{
		write(std, str, 1);
		str++;
	}
}

void	ft_puthex(unsigned long nb, int digits)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (digits > 1)
		ft_puthex(nb / 16, digits - 1);
	write(1, &hex[nb % 16], 1);
}

int	ft_mem16(unsigned char *s1, unsigned char *s2)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		if (s1[i] != s2[i])
			return (0);
		i++;
	}
	return (1);
}

void	ft_print_error(char *prog, char *file)
{
	ft_putstr(basename(prog), 2);
	ft_putstr(": ", 2);
	ft_putstr(file, 2);
	ft_putstr(": ", 2);
	ft_putstr(strerror(errno), 2);
	ft_putstr("\n", 2);
}

void	ft_print_all_failed(char *prog)
{
	ft_putstr(basename(prog), 2);
	ft_putstr(": all input file arguments failed\n", 2);
}
