/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strup.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:25:36 by nniphand          #+#    #+#             */
/*   Updated: 2026/11/24 17:37:10 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		len;
	char	*coppy;
	int		i;

	len = 0;
	while (src[len])
	{
		len++;
	}
	coppy = malloc(len + 1);
	if (!coppy)
	{
		return (0);
	}
	i = 0;
	while (src[i])
	{
		coppy[i] = src[i];
		i++;
	}
	coppy[i] = '\0';
	return (coppy);
}
