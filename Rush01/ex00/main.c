/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pklahan <pklahan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 21:43:31 by username          #+#    #+#             */
/*   Updated: 2026/11/21 22:17:24 by pklahan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"
#include <unistd.h>

void	init_cell(int cell[4][4])
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			cell[i][j] = 0;
			j++;
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	pov[16];
	int	cell[4][4];

	if (argc != 2 || !input_check(argv[1]))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	casting(argv[1], pov);
	init_cell(cell);
	if (solve(cell, pov, 0))
		print_cell(cell);
	else
		write(1, "Error\n", 6);
	return (0);
}
