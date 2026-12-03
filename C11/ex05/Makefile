# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nniphand <nniphand@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/04 00:17:14 by nniphand          #+#    #+#              #
#    Updated: 2026/12/04 00:17:16 by nniphand         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= do-op
CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRC		= do-op.c oper.c
OBJ		= $(SRC:.c=.o)
HEADER	= do-op.h

all: $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
