/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:10:45 by chichana          #+#    #+#             */
/*   Updated: 2026/11/29 22:38:50 by chichana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	ft_grp_zero(char *grp, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (grp[i] != '0')
			return (0);
		i++;
	}
	return (1);
}

int	ft_do_grp(char *grp, int glen, int scale, t_conv *c)
{
	char	*skey;
	int		ok;

	if (ft_grp_zero(grp, glen))
		return (1);
	skey = NULL;
	if (scale > 0)
		skey = ft_make_scale(scale);
	if (scale > 0 && (!skey || !ft_dict_get(c->dict, skey)))
		ok = 0;
	else if (!ft_cgrp(grp, glen, c))
		ok = 0;
	else if (skey && !ft_pw(skey, c))
		ok = 0;
	else
		ok = 1;
	free(skey);
	return (ok);
}

int	ft_convert(char *num, t_dict *dict)
{
	t_conv	c;
	int		len;
	int		grp;
	int		glen;

	while (*num == '0' && *(num + 1))
		num++;
	if (*num == '0')
		return (ft_pw("0", &c));
	c.dict = dict;
	c.flag = 0;
	len = ft_strlen(num);
	grp = (len - 1) / 3;
	glen = len - grp * 3;
	while (grp >= 0)
	{
		if (!ft_do_grp(num, glen, grp, &c))
			return (0);
		num += glen;
		glen = 3;
		grp--;
	}
	return (1);
}

int	ft_valid_num(char *s)
{
	int	i;

	i = 0;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

//วิธีจำ
//"ตัด 0 นำ → แบ่งกลุ่ม 3 หลักจากขวา → กลุ่มแรก scale สูงสุด → 
//กลุ่มสุดท้าย scale=0 — ตรวจ scale ก่อนพิมพ์เสมอ!"
