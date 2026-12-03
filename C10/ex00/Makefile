# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 07:57:17 by nniphand          #+#    #+#              #
#    Updated: 2026/12/03 07:57:25 by nniphand         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= ft_display_file
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
SRCS		= ft_display_file.c
OBJ			= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

.PHONY: all clean fclean
