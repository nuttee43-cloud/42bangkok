/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:06:41 by chichana          #+#    #+#             */
/*   Updated: 2026/11/28 15:47:47 by chichana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H
# define RUSH02_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

typedef struct s_dict
{
	char			*key;
	char			*value;
	struct s_dict	*next;
}	t_dict;

typedef struct s_conv
{
	t_dict	*dict;
	int		flag;
}	t_conv;

int		ft_strlen(char *s);
int		ft_strcmp(char *s1, char *s2);
char	*ft_strdup(char *s);
void	ft_putstr(char *s);
char	*ft_strtrim(char *s);
t_dict	*ft_parse_dict(char *path);
char	*ft_dict_get(t_dict *dict, char *key);
void	ft_free_dict(t_dict *dict);
int		ft_convert(char *num, t_dict *dict);
int		ft_valid_num(char *s);
int		ft_pw(char *key, t_conv *c);
int		ft_cgrp(char *grp, int len, t_conv *c);
char	*ft_make_scale(int idx);
char	*ft_read_file(char *path);
int		ft_add_entry(t_dict **dict, char *line);

#endif

//วิธีจำ
//"กันซ้ำ (#ifndef) → include 3 ตัว → struct 2 ตัว (dict, conv) 
//→ prototype ทั้งหมด → ปิด (#endif)"
