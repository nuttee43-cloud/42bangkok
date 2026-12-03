/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dict2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:09:00 by chichana          #+#    #+#             */
/*   Updated: 2026/11/29 22:38:15 by chichana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	ft_is_blank(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] != ' ' && s[i] != '\t')
			return (0);
		i++;
	}
	return (1);
}

int	ft_build_dict(char *s, t_dict **dict)
{
	int	i;
	int	start;

	*dict = NULL;
	i = 0;
	start = 0;
	while (s[i])
	{
		if (s[i] == '\n')
		{
			s[i] = '\0';
			if (i > start && !ft_is_blank(s + start))
				if (!ft_add_entry(dict, s + start))
					return (0);
			start = i + 1;
		}
		i++;
	}
	if (i > start && !ft_is_blank(s + start))
		if (!ft_add_entry(dict, s + start))
			return (0);
	return (1);
}

t_dict	*ft_parse_dict(char *path)
{
	char	*content;
	t_dict	*dict;

	content = ft_read_file(path);
	if (!content)
		return (NULL);
	if (!ft_build_dict(content, &dict))
	{
		ft_free_dict(dict);
		free(content);
		return (NULL);
	}
	free(content);
	if (!dict)
		return (NULL);
	return (dict);
}

char	*ft_dict_get(t_dict *dict, char *key)
{
	while (dict)
	{
		if (ft_strcmp(dict->key, key) == 0)
			return (dict->value);
		dict = dict->next;
	}
	return (NULL);
}

void	ft_free_dict(t_dict *dict)
{
	t_dict	*tmp;

	while (dict)
	{
		tmp = dict->next;
		free(dict->key);
		free(dict->value);
		free(dict);
		dict = tmp;
	}
}

//วิธีจำ
//"parse: อ่านไฟล์ → แบ่งที่ newline → add_entry ทุกบรรทัด  
//  get: วน list เทียบ key  //  free: เก็บ next ก่อน free"
