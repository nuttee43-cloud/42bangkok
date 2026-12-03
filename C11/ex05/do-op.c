/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do-op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:17:05 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/04 00:17:07 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "do_op.h"

int	ft_atoi(char *str)
{
	int				i;
	int				sign;
	unsigned int	result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = sign * (-1);
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

void	ft_putnbr(int nb)
{
	char	c;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr(nb / 10);
	c = nb % 10 + '0';
	write(1, &c, 1);
}

int	is_operator(char *str)
{
	char	*valid;
	int		i;
	char	oper;

	valid = "+-*/%";
	if (str[0] != '\0' && str[1] == '\0')
		oper = str[0];
	else
		return (-1);
	i = 0;
	while (valid[i] != '\0')
	{
		if (oper == valid[i])
			return (i);
		i++;
	}
	return (-1);
}

void	calculate(int n1, int n2, int op)
{
	int	(*f_arr[5])(int, int);

	if (n2 == 0 && op == 3)
	{
		write(2, "Stop : division by zero\n", 24);
		return ;
	}
	if (n2 == 0 && op == 4)
	{
		write(2, "Stop : modulo by zero\n", 22);
		return ;
	}
	f_arr[0] = &sum;
	f_arr[1] = &sub;
	f_arr[2] = &mul;
	f_arr[3] = &div;
	f_arr[4] = &mod;
	ft_putnbr(f_arr[op](n1, n2));
	write(1, "\n", 1);
}

int	main(int argc, char *str[])
{
	int	check;
	int	number1;
	int	number2;

	if (argc != 4)
		return (1);
	check = is_operator(str[2]);
	if (check == -1)
	{
		write(1, "0\n", 2);
		return (0);
	}
	number1 = ft_atoi(str[1]);
	number2 = ft_atoi(str[3]);
	calculate(number1, number2, check);
	return (0);
}
