/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dump.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:59:06 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:59:07 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_hexdump.h"

static void	print_ascii(unsigned char *ptr, unsigned int len)
{
	unsigned int	i;

	i = 0;
	write(1, " |", 2);
	while (i < len)
	{
		if (ptr[i] >= 32 && ptr[i] <= 126)
			write(1, &ptr[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
	write(1, "|", 1);
}

static void	print_hex_c(unsigned char *ptr, unsigned int len)
{
	unsigned int	i;

	i = 0;
	while (i < 16)
	{
		if (i < len)
			ft_puthex(ptr[i], 2);
		else
			write(1, "  ", 2);
		write(1, " ", 1);
		if (i == 7)
			write(1, " ", 1);
		i++;
	}
	print_ascii(ptr, len);
}

static void	print_hex_std(unsigned char *ptr, unsigned int len)
{
	unsigned int	i;

	i = 0;
	while (i < 16)
	{
		write(1, " ", 1);
		if (i + 1 < len)
		{
			ft_puthex(ptr[i + 1], 2);
			ft_puthex(ptr[i], 2);
		}
		else if (i < len)
		{
			ft_puthex(0, 2);
			ft_puthex(ptr[i], 2);
		}
		else
			write(1, "    ", 4);
		i += 2;
	}
}

static void	print_line(t_data *d, unsigned int off, unsigned int len)
{
	if (d->c_flag)
	{
		ft_puthex(off, 8);
		write(1, "  ", 2);
		print_hex_c(d->buf + off, len);
	}
	else
	{
		ft_puthex(off, 7);
		print_hex_std(d->buf + off, len);
	}
	write(1, "\n", 1);
}

void	dump_memory(t_data *d)
{
	unsigned int	off;
	unsigned int	len;
	int				star;

	off = 0;
	star = 0;
	while (off < d->size)
	{
		len = 16;
		if (d->size - off < 16)
			len = d->size - off;
		if (off > 0 && len == 16 && ft_mem16(d->buf + off - 16, d->buf + off))
		{
			if (!star)
				write(1, "*\n", 2);
			star = 1;
		}
		else
		{
			star = 0;
			print_line(d, off, len);
		}
		off += 16;
	}
}
