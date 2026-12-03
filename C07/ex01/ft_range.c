/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:56:04 by nniphand          #+#    #+#             */
/*   Updated: 2026/11/24 18:24:38 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		*r;
	int		range;
	int		i;

	i = 0;
	if (min >= max)
	{
		return (NULL);
	}
	range = max - min;
	if (range < 0)
	{
		return (NULL);
	}
	r = malloc(sizeof(int) * range);
	while (i < range)
	{
		r[i] = min;
		min++;
		i++;
	}
	return (r);
}
