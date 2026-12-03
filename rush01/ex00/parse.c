/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pklahan <pklahan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 12:18:54 by username          #+#    #+#             */
/*   Updated: 2026/11/21 22:00:49 by pklahan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	ft_str_len(char *input)
{
	int	i;

	i = 0;
	while (input[i] != '\0')
		i++;
	return (i);
}

int	input_check(char *input)
{
	int	i;

	i = 0;
	if (ft_str_len(input) != 31)
		return (0);
	while (input[i])
	{
		if (i % 2 == 0 && !(input[i] >= '1' && input[i] <= '4'))
			return (0);
		if (i % 2 == 1 && !(input[i] == ' '))
			return (0);
		i++;
	}
	return (1);
}

void	casting(char *input, int *clues)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (input[i])
	{
		if (input[i] >= '1' && input[i] <= '4')
		{
			clues[j] = input[i] - '0';
			j++;
		}
		i++;
	}
}
