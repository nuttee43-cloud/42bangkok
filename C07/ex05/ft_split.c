/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:29:19 by username          #+#    #+#             */
/*   Updated: 2026/11/22 20:32:20 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	check(char ch, char *c)
{
	int	i;

	i = 0;
	while (c[i] != '\0')
	{
		if (ch == c[i])
			return (0);
		i++;
	}
	return (1);
}

int	get_count(char *str, char *c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && !check(str[i], c))
			i++;
		if (str[i] == '\0')
			return (count);
		count++;
		while (str[i] != '\0' && check(str[i], c))
			i++;
	}
	return (count);
}

void	get_split(char **strs, char *str, char *c, int size)
{
	int	i;
	int	id;
	int	con;

	i = 0;
	id = 0;
	con = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && !check(str[i], c))
			i++;
		while (str[i] != '\0' && check(str[i], c))
		{
			strs[id][con] = str[i];
			con++;
			i++;
		}
		strs[id][con] = '\0';
		con = 0;
		id++;
		if (id == size)
			return ;
	}
}

char	**set_array(int size)
{
	char	**strs;
	int		i;

	strs = (char **) malloc((size + 1) * sizeof(char *));
	i = 0;
	while (i < size)
	{
		strs[i] = (char *) malloc(101 * sizeof(char));
		i++;
	}
	strs[size] = NULL;
	return (strs);
}

char	**ft_split(char *str, char *charset)
{
	char	**strs;
	int		size;

	size = get_count(str, charset);
	if (size == 0)
	{
		strs = set_array(size);
		return (strs);
	}
	strs = set_array(size);
	get_split(strs, str, charset, size);
	return (strs);
}

void	get_split_test(char *str, char *c)
{
	int	i;
	int	id, con;

	i = 0;
	id = con = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && !check(str[i], c))
			i++;
		while (str[i] != '\0' && check(str[i], c))
		{
			printf("%c (%d %d) at %d\n", str[i], id, con, i);
			con++;
			i++;
		}
		con = 0;
		id++;
		printf("\n");
	}
}

void	free_array(char **strs, int size)
{
	int	i;

	i = 0;
	if (strs == NULL)
		return ;
	while (i < size)
	{
		free(strs[i]);
		i++;
	}
	free(strs);
}

int	main(void)
{
	char	*str = "heoll wore";
	char	*c = " ";

	printf("%d\n", get_count(str, c));
	get_split_test(str, c);
	char	**strs;

	strs = ft_split(str, c);
	int	i;

	for (i = 0; strs[i] != NULL; i++)
		printf("%s\n", strs[i]);
	free_array(strs, i);
	return (0);
}
// mkdir ex05 && cd ex05 && touch ft_split.c && cd ..
