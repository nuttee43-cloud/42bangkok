NAME		= libft.a

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

SRCS_DIR	= srcs/
INCS_DIR	= includes/

SRCS		= $(SRCS_DIR)ft_putchar.c \
			  $(SRCS_DIR)ft_swap.c \
			  $(SRCS_DIR)ft_putstr.c \
			  $(SRCS_DIR)ft_strlen.c \
			  $(SRCS_DIR)ft_strcmp.c

OBJS		= $(SRCS:.c=.o)

RM			= rm -f
AR			= ar rcs

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c $(INCS_DIR)ft.h
	$(CC) $(CFLAGS) -I$(INCS_DIR) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

