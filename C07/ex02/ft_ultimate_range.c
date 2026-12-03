/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:15:18 by nniphand          #+#    #+#             */
/*   Updated: 2026/11/24 21:52:53 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int		*r;
	int		size;
	int		i;

	i = 0;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	r = malloc(sizeof(int) * size);
	if (r == NULL)
	{
		*range = NULL;
		return (-1);
	}
	while (i < size)
	{
		r[i] = min + i;
		i++;
	}
	*range = r;
	return (size);
}
