/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 03:49:37 by nniphand          #+#    #+#             */
/*   Updated: 2026/11/20 19:37:22 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_hex_addr(unsigned long addr)
{
	char	*hex;
	char	buf[16];
	int		i;

	hex = "0123456789abcdef";
	i = 15;
	while (i >= 0)
	{
		buf[i] = hex[addr % 16];
		addr = addr / 16;
		i--;
	}
	write(1, buf, 16);
	ft_putchar(':');
	ft_putchar(' ');
}

void	ft_print_hex_content(unsigned char *addr, unsigned int size)
{
	char			*hex;
	unsigned int	i;

	hex = "0123456789abcdef";
	i = 0;
	while (i < 16)
	{
		if (i < size)
		{
			ft_putchar(hex[addr[i] / 16]);
			ft_putchar(hex[addr[i] % 16]);
		}
		else
		{
			ft_putchar(' ');
			ft_putchar(' ');
		}
		if (i % 2 != 0)
			ft_putchar(' ');
		i++;
	}
}

void	ft_print_ascii(unsigned char *addr, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		if (addr[i] >= 32 && addr[i] <= 126)
			ft_putchar(addr[i]);
		else
			ft_putchar('.');
		i++;
	}
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	offset;
	unsigned int	chunk;

	if (size == 0)
		return (addr);
	offset = 0;
	while (offset < size)
	{
		chunk = size - offset;
		if (chunk > 16)
			chunk = 16;
		ft_print_hex_addr((unsigned long)(addr + offset));
		ft_print_hex_content((unsigned char *)(addr + offset), chunk);
		ft_print_ascii((unsigned char *)(addr + offset), chunk);
		ft_putchar('\n');
		offset += 16;
	}
	return (addr);
}
