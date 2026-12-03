/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pklahan <pklahan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:56:03 by username          #+#    #+#             */
/*   Updated: 2026/11/21 22:17:24 by pklahan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"
#include <unistd.h>

int	check_case(int cell[4][4], int pos, int *pov)
{
	if (!check_row_left(cell, pos, pov))
		return (0);
	if (!check_row_right(cell, pos, pov))
		return (0);
	if (!check_col_down(cell, pos, pov))
		return (0);
	if (!check_col_up(cell, pos, pov))
		return (0);
	return (1);
}

int	solve(int cell[4][4], int *pov, int pos)
{
	int	size;

	if (pos == 16)
		return (1);
	size = 1;
	while (size <= 4)
	{
		if (check_double(cell, pos, size))
		{
			cell[pos / 4][pos % 4] = size;
			if (check_case(cell, pos, pov))
			{
				if (solve(cell, pov, pos + 1))
					return (1);
			}
			cell[pos / 4][pos % 4] = 0;
		}
		size++;
	}
	return (0);
}

void	print_cell(int cell[4][4])
{
	int		i;
	int		j;
	char	c;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			c = cell[i][j] + '0';
			write(1, &c, 1);
			if (j < 3)
				write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}
// void	print_cell(int cell[4][4])
// {
// 	int		i;
// 	int		j;
// 	char	c;

// 	i = 0;
// 	while (i < 4)
// 	{
// 		j = 0;
// 		while (j < 4)
// 		{
// 			c = cell[i][j] + '0';
// 			write(1, &c, 1);
// 			if (j < 3)
// 				write(1, " ", 1);
// 			j++;
// 		}
// 		write(1, "\n", 1);
// 		i++;
// 	}
// }
