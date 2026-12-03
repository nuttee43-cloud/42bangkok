/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:09:35 by chichana          #+#    #+#             */
/*   Updated: 2026/11/29 22:39:08 by chichana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	ft_pw(char *key, t_conv *c)
{
	char	*val;

	val = ft_dict_get(c->dict, key);
	if (!val)
		return (0);
	if (c->flag)
		write(1, " ", 1);
	ft_putstr(val);
	c->flag = 1;
	return (1);
}

int	ft_pd(int d, t_conv *c)
{
	char	key[2];

	key[0] = d + '0';
	key[1] = '\0';
	return (ft_pw(key, c));
}

int	ft_print_to(int t, int o, t_conv *c)
{
	char	key[3];

	if (t == 1)
	{
		key[0] = '1';
		key[1] = o + '0';
		key[2] = '\0';
		return (ft_pw(key, c));
	}
	if (t >= 2)
	{
		key[0] = t + '0';
		key[1] = '0';
		key[2] = '\0';
		if (!ft_pw(key, c))
			return (0);
	}
	if (o > 0)
		return (ft_pd(o, c));
	return (1);
}

int	ft_cgrp(char *grp, int len, t_conv *c)
{
	int	h;
	int	t;
	int	o;

	h = 0;
	t = 0;
	o = grp[len - 1] - '0';
	if (len >= 2)
		t = grp[len - 2] - '0';
	if (len == 3)
		h = grp[0] - '0';
	if (h > 0)
	{
		if (!ft_pd(h, c))
			return (0);
		if (!ft_pw("100", c))
			return (0);
	}
	return (ft_print_to(t, o, c));
}

char	*ft_make_scale(int idx)
{
	char	*key;
	int		zeros;
	int		i;

	zeros = idx * 3;
	key = malloc(zeros + 2);
	if (!key)
		return (NULL);
	key[0] = '1';
	i = 1;
	while (i <= zeros)
	{
		key[i] = '0';
		i++;
	}
	key[i] = '\0';
	return (key);
}

//วิธีจำ
//"กลุ่ม 3 หลัก: ร้อย(h) + สิบ(t) + หน่วย(o) 
//→ h>0 พิมพ์ 'X hundred' → t==1 พิมพ์ teen → t>=2 พิมพ์ 'X0' + ones"
