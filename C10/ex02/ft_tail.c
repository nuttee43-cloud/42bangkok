/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tail.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:58:34 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:58:35 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_tail.h"

static long long	get_c_val(int ac, char **av, int *idx, char **bad)
{
	char	*num_str;

	if (*(*(av + *idx) + 2) != '\0')
	{
		num_str = *(av + *idx) + 2;
		(*idx)++;
	}
	else if (*idx + 1 < ac)
	{
		num_str = *(av + *idx + 1);
		*idx += 2;
	}
	else
		return (-2);
	*bad = num_str;
	return (ft_atoi_pos(num_str));
}

static int	parse_c_option(int ac, char **av, long long *c_bytes, char **bad)
{
	int	idx;

	*c_bytes = -1;
	idx = 1;
	while (idx < ac && **(av + idx) == '-' && *(*(av + idx) + 1) == 'c')
	{
		*c_bytes = get_c_val(ac, av, &idx, bad);
		if (*c_bytes == -2)
			return (-2);
		if (*c_bytes < 0)
			return (-1);
	}
	if (idx < ac && **(av + idx) == '-' && *(*(av + idx) + 1) == '-'
		&& *(*(av + idx) + 2) == '\0')
		idx++;
	return (idx);
}

static int	handle_parse_err(char *prog, int status, char *bad_arg)
{
	ft_putstr(prog, 2);
	if (status == -2)
		ft_putstr(": option requires an argument -- 'c'\n", 2);
	else
	{
		ft_putstr(": invalid number of bytes: '", 2);
		ft_putstr(bad_arg, 2);
		ft_putstr("'\n", 2);
	}
	return (1);
}

static int	run_files(int ac, char **av, int i, long long c_bytes)
{
	int	state[2];
	int	ret;

	state[0] = (ac - i > 1);
	state[1] = 0;
	ret = 0;
	while (i < ac)
	{
		if (process_file(av[0], av[i], c_bytes, state))
			ret = 1;
		i++;
	}
	return (ret);
}

int	main(int ac, char **av)
{
	long long	c_bytes;
	int			i;
	int			state[2];
	char		*bad_arg;

	i = parse_c_option(ac, av, &c_bytes, &bad_arg);
	if (i < 0)
		return (handle_parse_err(*av, i, bad_arg));
	if (c_bytes == 0)
		return (0);
	if (i >= ac)
	{
		*state = 0;
		*(state + 1) = 0;
		return (process_file(*av, "-", c_bytes, state));
	}
	return (run_files(ac, av, i, c_bytes));
}
