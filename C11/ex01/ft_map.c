/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 04:35:05 by nniphand          #+#    #+#             */
/*   Updated: 2026/11/27 05:05:30 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int n))
{
	int	i;
	int	*a;

	if (length < 1)
	{
		return (NULL);
	}
	i = 0;
	a = malloc(length * sizeof(int));
	if (a == NULL)
	{
		return (0);
	}
	while (i < length)
	{
		a[i] = f(tab[i]);
		++i;
	}
	return (a);
}
