/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 05:56:54 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/01 18:28:01 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	result;
	int	ascending;
	int	descending;

	if (length <= 1)
		return (1);
	ascending = 1;
	descending = 1 ;
	i = 0;
	while (i < length - 1)
	{
		result = f(tab[i], tab[i + 1]);
		if (result > 0)
			ascending = 0;
		if (result < 0)
			descending = 0;
		if (ascending == 0 && descending == 0)
			return (0);
		++i;
	}
	return (1);
}
