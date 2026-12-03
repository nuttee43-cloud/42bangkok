/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_convert_base2.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 18:51:42 by username         #+#    #+#              */
/*   Updated: 2026/11/22 19:18:13 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	can_use(char *base);

long int	get_len(char *base)
{
	long int	len;

	len = 0;
	while (base[len] != '\0')
	{
		len++;
	}
	return (len);
}

void	print_base(long int nbr, char *base, char *num)
{
	long int	len;

	len = get_len(base);
	if (nbr < 0)
	{
		*num = '-';
		num++;
		nbr *= -1;
	}
	if (nbr >= len)
		print_base(nbr / len, base, num + 1);
	*num = base[nbr % len];
	if (nbr / len == 0)
		*(num + 1) = '\0';
}

char	*ft_putnbr_base(long int nbr, char *base)
{
	long int	len;
	long int	i;
	char		*num;
	char		temp;

	len = get_len(base);
	if (len <= 1 || !(can_use(base)))
		return (NULL);
	num = (char *) malloc(101 * sizeof(char));
	print_base(nbr, base, num);
	len = get_len(num);
	i = 0;
	if (num[0] == '-')
	{
		i = 1;
		len++;
	}
	while (i < len / 2)
	{
		temp = num[i];
		num[i] = num[len - i - 1];
		num[len - i - 1] = temp;
		i++;
	}
	return (num);
}
// #include <stdio.h>
// int main()
// {
// 	long int num = -12;
// 	char *str;
// 	str = ft_putnbr_base(num, "01");
// 	printf("%s\n", str);
// 	free(str);
// }
