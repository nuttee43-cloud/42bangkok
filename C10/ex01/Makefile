# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nniphand <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 07:55:10 by nniphand          #+#    #+#              #
#    Updated: 2026/12/03 07:55:27 by nniphand         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= ft_cat
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
SRCS		= ft_cat.c
OBJ			= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

.PHONY: all clean fclean
