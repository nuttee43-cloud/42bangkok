/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:58:18 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:58:19 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_tail.h"

static void	print_last_10_lines(char *str, int size)
{
	int	i;
	int	lines;

	if (size <= 0)
		return ;
	i = size - 1;
	lines = 0;
	if (str[i] == '\n')
		i--;
	while (i >= 0)
	{
		if (str[i] == '\n')
		{
			lines++;
			if (lines == 10)
				break ;
		}
		i--;
	}
	write(1, str + i + 1, size - (i + 1));
}

static void	print_tail(char *str, int size, long long c_bytes)
{
	int	start;

	if (c_bytes >= 0)
	{
		if (c_bytes == 0 || size <= 0)
			return ;
		start = size - c_bytes;
		if (start < 0)
			start = 0;
		write(1, str + start, size - start);
	}
	else
		print_last_10_lines(str, size);
}

static void	print_header(char *file, int show, int *printed)
{
	if (!show)
		return ;
	if (*printed)
		write(1, "\n", 1);
	ft_putstr("==> ", 1);
	ft_putstr(file, 1);
	ft_putstr(" <==\n", 1);
	*printed = 1;
}

int	process_file(char *prog, char *file, long long c_bytes, int *state)
{
	int		fd;
	int		size;
	char	*str;

	fd = 0;
	if (!(file[0] == '-' && file[1] == '\0'))
		fd = open(file, O_RDONLY);
	if (fd < 0)
		return (ft_print_error(prog, file, 0), 1);
	print_header(file, state[0], &state[1]);
	str = read_all_fd(fd, &size);
	if (fd > 0)
		close(fd);
	if (size < 0)
		return (ft_print_error(prog, file, 1), 1);
	print_tail(str, size, c_bytes);
	free(str);
	return (0);
}
