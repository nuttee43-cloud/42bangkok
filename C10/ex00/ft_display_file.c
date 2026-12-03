/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:57:02 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:57:33 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

void	ft_putstr(char *str, int std)
{
	while (*str)
	{
		write(std, str, 1);
		str++;
	}
}

int	ft_display_file(int fd)
{
	char	buf[4096];
	ssize_t	bytes_read;

	bytes_read = read(fd, buf, 4096);
	if (bytes_read < 0)
	{
		ft_putstr("Cannot read file.\n", 2);
		return (-1);
	}
	while (bytes_read > 0)
	{
		write(1, buf, bytes_read);
		bytes_read = read(fd, buf, 4096);
		if (bytes_read < 0)
		{
			ft_putstr("Cannot read file.\n", 2);
			return (-1);
		}
	}
	return (0);
}

int	main(int argc, char **bts)
{
	int	check;
	int	fd;

	if (argc < 2)
	{
		ft_putstr("File name missing.\n", 2);
		return (1);
	}
	else if (argc > 2)
	{
		ft_putstr("Too many arguments.\n", 2);
		return (1);
	}
	fd = open(bts[1], O_RDONLY);
	if (fd < 0)
	{
		ft_putstr("Cannot read file.\n", 2);
		return (1);
	}
	check = ft_display_file(fd);
	if (check == -1)
		return (1);
	close(fd);
	return (0);
}
