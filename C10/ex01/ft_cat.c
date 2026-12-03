/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cat.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:54:18 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:54:36 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>
#include <libgen.h>

void	ft_putstr(char *str, int std)
{
	while (*str)
	{
		write(std, str, 1);
		str++;
	}
}

void	ft_print_error(char *prog, char *file)
{
	ft_putstr(prog, 2);
	ft_putstr(": ", 2);
	ft_putstr(file, 2);
	ft_putstr(": ", 2);
	ft_putstr(strerror(errno), 2);
	ft_putstr("\n", 2);
}

void	ft_cat(int fd, char *prog, char *file)
{
	char	buf[29000];
	ssize_t	bytes_read;

	bytes_read = read(fd, buf, 29000);
	while (bytes_read > 0)
	{
		write(1, buf, bytes_read);
		bytes_read = read(fd, buf, 29000);
	}
	if (bytes_read < 0)
		ft_print_error(prog, file);
}

void	ft_file(char *prog, char *file)
{
	int	fd;

	if (file[0] == '-' && file[1] == '\0')
	{
		ft_cat(0, prog, "stdin");
		return ;
	}
	fd = open(file, O_RDONLY);
	if (fd < 0)
	{
		ft_print_error(prog, file);
		return ;
	}
	ft_cat(fd, prog, file);
	close(fd);
}

int	main(int argc, char **bts)
{
	int	i;

	if (argc == 1)
	{
		ft_cat(0, bts[0], "stdin");
		return (0);
	}
	i = 1;
	while (i < argc)
	{
		ft_file(bts[0], bts[i]);
		i++;
	}
	return (0);
}
