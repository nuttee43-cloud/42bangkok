/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexdump.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:59:11 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:59:12 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_hexdump.h"

static int	parse_args(int ac, char **av, int *c_flag)
{
	int	i;

	*c_flag = 0;
	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] != '\0')
	{
		if (av[i][1] == '-' && av[i][2] == '\0')
			return (i + 1);
		if (av[i][1] == 'C' && av[i][2] == '\0')
			*c_flag = 1;
		else
			return (-i);
		i++;
	}
	return (i);
}

static int	print_bad_opt(char *prog, char opt)
{
	char	c;

	c = opt;
	ft_putstr(prog, 2);
	ft_putstr(": invalid option -- '", 2);
	write(2, &c, 1);
	ft_putstr("'\n", 2);
	return (1);
}

int	main(int ac, char **av)
{
	t_data	d;
	int		start;

	start = parse_args(ac, av, &d.c_flag);
	if (start < 0)
		return (print_bad_opt(av[0], av[-start][1]));
	d.buf = (unsigned char *)read_stream(ac, av, start, &d);
	if (d.size > 0 && d.buf)
	{
		dump_memory(&d);
		if (d.c_flag)
			ft_puthex(d.size, 8);
		else
			ft_puthex(d.size, 7);
		write(1, "\n", 1);
	}
	free(d.buf);
	return (d.err);
}
