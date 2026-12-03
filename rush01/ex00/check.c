/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pklahan <pklahan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 20:44:50 by username          #+#    #+#             */
/*   Updated: 2026/11/21 22:00:49 by pklahan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

#include "rush01.h"

int	check_double(int cell[4][4], int pos, int num)
{
	int	i;

	i = 0;
	while (i < pos / 4)
	{
		if (cell[i][pos % 4] == num)
			return (0);
		i++;
	}
	i = 0;
	while (i < pos % 4)
	{
		if (cell[pos / 4][i] == num)
			return (0);
		i++;
	}
	return (1);
}

int	check_col_up(int cell[4][4], int pos, int *pov)
{
	int	i;
	int	max;
	int	count;

	i = 0;
	max = 0;
	count = 0;
	if (pos / 4 == 3)
	{
		while (i < 4)
		{
			if (cell[i][pos % 4] > max)
			{
				max = cell[i][pos % 4];
				count++;
			}
			i++;
		}
		if (pov[pos % 4] != count)
			return (0);
	}
	return (1);
}

int	check_col_down(int cell[4][4], int pos, int *pov)
{
	int	i;
	int	max;
	int	count;

	i = 3;
	max = 0;
	count = 0;
	if (pos / 4 == 3)
	{
		while (i >= 0)
		{
			if (cell[i][pos % 4] > max)
			{
				max = cell[i][pos % 4];
				count++;
			}
			i--;
		}
		if (pov[4 + pos % 4] != count)
			return (0);
	}
	return (1);
}

int	check_row_left(int cell[4][4], int pos, int *pov)
{
	int	i;
	int	max;
	int	count;

	i = 0;
	max = 0;
	count = 0;
	if (pos % 4 == 3)
	{
		while (i < 4)
		{
			if (cell[pos / 4][i] > max)
			{
				max = cell[pos / 4][i];
				count++;
			}
			i++;
		}
		if (pov[8 + pos / 4] != count)
			return (0);
	}
	return (1);
}

int	check_row_right(int cell[4][4], int pos, int *pov)
{
	int	i;
	int	max;
	int	count;

	i = 3;
	max = 0;
	count = 0;
	if (pos % 4 == 3)
	{
		while (i >= 0)
		{
			if (cell[pos / 4][i] > max)
			{
				max = cell[pos / 4][i];
				count++;
			}
			i--;
		}
		if (pov[12 + pos / 4] != count)
			return (0);
	}
	return (1);
}
