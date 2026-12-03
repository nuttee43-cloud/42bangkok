/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexdump.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:59:19 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:59:20 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef FT_HEXDUMP_H
# define FT_HEXDUMP_H

# include <fcntl.h>
# include <unistd.h>
# include <string.h>
# include <errno.h>
# include <libgen.h>
# include <stdlib.h>

typedef struct s_data
{
	unsigned char	*buf;
	unsigned int	size;
	int				c_flag;
	int				err;
}	t_data;

void	ft_putstr(char *str, int std);
void	ft_puthex(unsigned long nb, int digits);
int		ft_mem16(unsigned char *s1, unsigned char *s2);
char	*read_stream(int ac, char **av, int start, t_data *d);
void	dump_memory(t_data *d);
void	ft_print_error(char *prog, char *file);
void	ft_print_all_failed(char *prog);

#endif
