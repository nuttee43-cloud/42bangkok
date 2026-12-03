# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/03 07:58:56 by nniphand          #+#    #+#              #
#    Updated: 2026/12/03 07:58:57 by nniphand         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME	= ft_tail
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
SRC		= ft_tail.c ft_display.c ft_utils.c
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
