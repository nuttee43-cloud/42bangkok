# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 07:59:33 by nniphand          #+#    #+#              #
#    Updated: 2026/12/03 07:59:34 by nniphand         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME	= ft_hexdump
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRC		= ft_hexdump.c ft_dump.c ft_read.c ft_utils.c
OBJ		= $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
