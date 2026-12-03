/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:07:06 by chichana          #+#    #+#             */
/*   Updated: 2026/11/29 22:37:52 by chichana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	ft_error(char *msg, t_dict *dict)
{
	ft_putstr(msg);
	if (dict)
		ft_free_dict(dict);
	return (1);
}

int	main(int argc, char **argv)
{
	t_dict	*dict;
	char	*num;
	char	*path;

	if (argc < 2 || argc > 3)
		return (ft_error("Error\n", NULL));
	path = "numbers.dict";
	num = argv[1];
	if (argc == 3)
	{
		path = argv[1];
		num = argv[2];
	}
	if (!ft_valid_num(num))
		return (ft_error("Error\n", NULL));
	dict = ft_parse_dict(path);
	if (!dict)
		return (ft_error("Dict Error\n", NULL));
	if (!ft_convert(num, dict))
		return (ft_error("Dict Error\n", dict));
	write(1, "\n", 1);
	ft_free_dict(dict);
	return (0);
}

//วิธีจำ
//"เช็ก args → ตั้ง path/num → valid? → parse → convert 
//→ newline → free → return 0"

//วิธีทดสอบ
//cd ~/rush02/ex00
//make re
// ./rush-02 | cat -e         # Error$
// ./rush-02 42 | cat -e       # forty two$
// ./rush-02 numbers.dict 42 | cat -e  # forty two$
// ./rush-02 abc | cat -e      # Error$
// ./rush-02 a b c | cat -e    # Error$
