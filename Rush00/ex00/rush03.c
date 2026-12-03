/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 22:12:01 by chichana          #+#    #+#             */
/*   Updated: 2026/11/16 02:30:30 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_put_line(int x, char left, char mid, char right)
{
	int	i;

	i = 0;
	while (i < x)
	{
		if (i == 0)
			ft_putchar(left);
		else if (i == x - 1)
			ft_putchar(right);
		else
			ft_putchar(mid);
		i++;
	}
	write(1, "\n", 1);
}

void	rush(int x, int y)
{
	int	j;

	j = 0;
	if (x <= 0 || y <= 0)
		return ;
	else
		if (j == 0)
			ft_put_line(x, 'A', 'B', 'A');
		else if (j == y - 1)
			ft_put_line(x, 'C', 'B', 'C');
		else
			ft_put_line(x, 'B', ' ', 'B');
	j++;
	while (j < y)
	{
		if (j == 0)
			ft_put_line(x, 'A', 'B', 'A');
		else if (j == y - 1)
			ft_put_line(x, 'C', 'B', 'C');
		else
			ft_put_line(x, 'B', ' ', 'B');
		j++;
	}
}
