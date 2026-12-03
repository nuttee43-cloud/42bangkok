/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:58:50 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:58:51 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_tail.h"

void	ft_putstr(char *str, int std)
{
	while (*str)
	{
		write(std, str, 1);
		str++;
	}
}

long long	ft_atoi_pos(char *str)
{
	long long	res;
	int			i;

	res = 0;
	i = 0;
	if (!str[i])
		return (-1);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (-1);
		if (res > (9223372036854775807LL - (str[i] - '0')) / 10)
			res = 9223372036854775807LL;
		else
			res = (res * 10) + (str[i] - '0');
		i++;
	}
	return (res);
}

int	ft_print_error(char *prog, char *file, int is_read_err)
{
	ft_putstr(prog, 2);
	if (is_read_err)
		ft_putstr(": error reading '", 2);
	else
		ft_putstr(": cannot open '", 2);
	if (file[0] == '-' && file[1] == '\0')
		ft_putstr("standard input", 2);
	else
		ft_putstr(file, 2);
	if (is_read_err)
		ft_putstr("': ", 2);
	else
		ft_putstr("' for reading: ", 2);
	ft_putstr(strerror(errno), 2);
	ft_putstr("\n", 2);
	return (1);
}

static char	*ft_append_buf(char *old, int total, char *chunk, int n)
{
	char	*new_buf;
	int		i;

	new_buf = (char *)malloc(sizeof(char) * (total + n + 1));
	if (!new_buf)
	{
		free(old);
		return (NULL);
	}
	i = -1;
	while (++i < total)
		new_buf[i] = old[i];
	i = -1;
	while (++i < n)
		new_buf[total + i] = chunk[i];
	new_buf[total + n] = '\0';
	free(old);
	return (new_buf);
}

char	*read_all_fd(int fd, int *total_size)
{
	char	chunk[4096];
	char	*content;
	int		ret;

	content = NULL;
	*total_size = 0;
	ret = read(fd, chunk, 4096);
	while (ret > 0)
	{
		content = ft_append_buf(content, *total_size, chunk, ret);
		if (!content)
			return (NULL);
		*total_size += ret;
		ret = read(fd, chunk, 4096);
	}
	if (ret < 0)
	{
		free(content);
		*total_size = -1;
		return (NULL);
	}
	return (content);
}
