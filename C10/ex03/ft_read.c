/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_read.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:59:24 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:59:25 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_hexdump.h"

static char	*append_bytes(char *old, unsigned int total, char *chunk, int n)
{
	char			*new_buf;
	unsigned int	i;

	new_buf = (char *)malloc(sizeof(char) * (total + n + 1));
	if (!new_buf)
	{
		free(old);
		return (NULL);
	}
	i = 0;
	while (i < total)
	{
		new_buf[i] = old[i];
		i++;
	}
	i = 0;
	while ((int)i < n)
	{
		new_buf[total + i] = chunk[i];
		i++;
	}
	new_buf[total + n] = '\0';
	free(old);
	return (new_buf);
}

static char	*read_fd(int fd, char *buf, t_data *d, char **names)
{
	char	chunk[4096];
	int		ret;

	ret = read(fd, chunk, 4096);
	while (ret > 0)
	{
		buf = append_bytes(buf, d->size, chunk, ret);
		if (!buf)
			return (NULL);
		d->size += ret;
		ret = read(fd, chunk, 4096);
	}
	if (ret < 0 && names)
	{
		ft_print_error(*names, *(names + 1));
	}
	return (buf);
}

static char	*open_and_read(char **names, char *buf, t_data *d, int *ok)
{
	int	fd;

	fd = open(*(names + 1), O_RDONLY);
	if (fd < 0)
	{
		d->err = 1;
		ft_print_error(*names, *(names + 1));
		return (buf);
	}
	(*ok)++;
	buf = read_fd(fd, buf, d, names);
	close(fd);
	return (buf);
}

char	*read_stream(int ac, char **av, int start, t_data *d)
{
	char	*buf;
	char	*names[2];
	int		i;
	int		ok;

	buf = NULL;
	d->size = 0;
	d->err = 0;
	*names = *av;
	if (start >= ac)
	{
		*(names + 1) = "stdin";
		return (read_fd(0, buf, d, names));
	}
	i = start - 1;
	ok = 0;
	while (++i < ac)
	{
		*(names + 1) = *(av + i);
		buf = open_and_read(names, buf, d, &ok);
	}
	if (ok == 0)
		ft_print_all_failed(*av);
	return (buf);
}
