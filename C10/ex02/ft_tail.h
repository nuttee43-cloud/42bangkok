/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tail.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 07:58:42 by nniphand          #+#    #+#             */
/*   Updated: 2026/12/03 07:58:43 by nniphand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef FT_TAIL_H
# define FT_TAIL_H

# include <fcntl.h>
# include <unistd.h>
# include <string.h>
# include <errno.h>
# include <libgen.h>
# include <stdlib.h>

void		ft_putstr(char *str, int std);
long long	ft_atoi_pos(char *str);
char		*read_all_fd(int fd, int *total_size);
int			ft_print_error(char *prog, char *file, int is_read_err);
int			process_file(char *prog, char *file, long long c_bytes, int *state);

#endif
