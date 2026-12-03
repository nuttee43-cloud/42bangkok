/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 19:52:21 by username         #+#    #+#              */
/*   Updated: 2026/11/22 19:25:30 by cbaotong         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_putnbr_base(long int nbr, char *base_to);

int	can_use(char *base)
{
	int	id1;
	int	id2;

	id1 = 0;
	while (base[id1] != '\0')
	{
		id2 = id1 + 1;
		if (base[id1] == '+' || base[id1] == '-'
			|| base[id1] < 32 || base[id1] > 126)
			return (0);
		while (base[id2] != '\0')
		{
			if (base[id1] == base[id2])
				return (0);
			id2++;
		}
		id1++;
	}
	return (1);
}

long int	get_type(char *str, long int *id1)
{
	long int	type;

	type = 1;
	while (str[*id1] != '\0'
		&& (str[*id1] == ' ' || (str[*id1] >= '\t' && str[*id1] <= '\r')))
		*id1 += 1;
	while (str[*id1] != '\0'
		&& (str[*id1] == '-' || str[*id1] == '+'))
	{
		if (str[*id1] == '-')
			type *= -1;
		*id1 += 1;
	}
	return (type);
}

int	get_num(char ch, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == ch)
		{
			return (i);
		}
		i++;
	}
	return (-1);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long int	len;
	long int	id1;
	long int	num;
	long int	idx;
	long int	type;

	num = 0;
	len = 0;
	while (base_from[len] != '\0')
		len++;
	id1 = 0;
	type = get_type(nbr, &id1);
	if (len <= 1 || !can_use(base_from))
		return (0);
	while (nbr[id1] != '\0')
	{
		idx = get_num(nbr[id1], base_from);
		if (idx == -1)
			break ;
		num = num * len + idx;
		id1++;
	}
	return (ft_putnbr_base(num * type, base_to));
}

// int main()
// {
// 	char *num;
// 	num = ft_convert_base("101010", "01", "0123456789ABCDEF");
// 	printf("%s\n", num);
// 	num = ft_convert_base("0101", "9876543210", "10");
// 	printf("%s\n", num);
// 	free(num);
// 	return (0);
// }
// mkdir ex04 && cd ex04 && touch ft_convert_base.c && cd ..
// mkdir ex04 && cd ex04 && touch ft_convert_base2.c && cd ..
