/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pklahan <pklahan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 21:43:36 by username          #+#    #+#             */
/*   Updated: 2026/11/21 22:00:49 by pklahan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH01_H
# define RUSH01_H

int		ft_str_len(char *input);
int		input_check(char *input);
void	casting(char *input, int *clues);
int		check_double(int cell[4][4], int pos, int num);
int		check_col_up(int cell[4][4], int pos, int *pov);
int		check_col_down(int cell[4][4], int pos, int *pov);
int		check_row_left(int cell[4][4], int pos, int *pov);
int		check_row_right(int cell[4][4], int pos, int *pov);
int		solve(int cell[4][4], int *pov, int pos);
void	print_cell(int cell[4][4]);
#endif
