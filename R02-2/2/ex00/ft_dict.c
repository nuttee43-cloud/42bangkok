/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dict.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:08:24 by chichana          #+#    #+#             */
/*   Updated: 2026/11/29 22:38:39 by chichana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

char	*ft_join_buf(char *old, char *buf, int len)
{
	char	*new;
	int		old_len;
	int		i;

	old_len = ft_strlen(old);
	new = malloc(old_len + len + 1);
	if (!new)
	{
		free(old);
		return (NULL);
	}
	i = -1;
	while (++i < old_len)
		new[i] = old[i];
	i = -1;
	while (++i < len)
		new[old_len + i] = buf[i];
	new[old_len + len] = '\0';
	free(old);
	return (new);
}

char	*ft_read_file(char *path)
{
	int		fd;
	char	buf[4096];
	char	*content;
	int		bytes;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (NULL);
	content = ft_strdup("");
	bytes = 1;
	while (content && bytes > 0)
	{
		bytes = read(fd, buf, 4096);
		if (bytes > 0)
			content = ft_join_buf(content, buf, bytes);
	}
	close(fd);
	if (bytes < 0)
	{
		free(content);
		return (NULL);
	}
	return (content);
}

int	ft_split_line(char *line, char **key, char **val)
{
	int	i;

	i = 0;
	while (line[i] && line[i] != ':')
		i++;
	if (!line[i])
		return (0);
	line[i] = '\0';
	*key = ft_strtrim(line);
	*val = ft_strtrim(line + i + 1);
	line[i] = ':';
	if (!*key || !*val)
	{
		free(*key);
		free(*val);
		return (0);
	}
	if ((*key)[0] == '\0' || (*val)[0] == '\0')
	{
		free(*key);
		free(*val);
		return (0);
	}
	return (1);
}

int	ft_add_entry(t_dict **dict, char *line)
{
	t_dict	*node;
	char	*key;
	char	*val;

	if (!ft_split_line(line, &key, &val))
		return (0);
	node = malloc(sizeof(t_dict));
	if (!node)
	{
		free(key);
		free(val);
		return (0);
	}
	node->key = key;
	node->value = val;
	node->next = *dict;
	*dict = node;
	return (1);
}

//วิธีจำ
//"อ่านไฟล์ (open→read→close) → แยกบรรทัดที่ : → trim → ใส่หัว list"