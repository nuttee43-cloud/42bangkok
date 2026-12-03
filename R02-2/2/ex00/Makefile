# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: chichana <chichana@student.42bangkok.co    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/28 15:12:12 by chichana          #+#    #+#              #
#    Updated: 2026/11/28 15:42:25 by chichana         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c ft_utils.c ft_dict.c ft_dict2.c ft_convert.c ft_convert2.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c rush02.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

//วิธีจำ
//"NAME → CC+FLAGS → SRCS/OBJS → all → link → compile → clean/fclean/re → PHONY"

//วิธีทดสอบ
//cd ~/rush02/ex00
//make re        # ลบแล้วสร้างใหม่ ต้องไม่มี error
//make clean     # ต้องเหลือแต่ .o
//ls *.o          # ต้องไม่มี .o
//make fclean    # ต้องลบ rush-02 ด้วย
//ls rush-02      # ต้องไม่เจอ

// #ตรวจ norminette ทุกไฟล์
// norminette -R CheckForbiddenSourceHeader ex00
// #ต้องได้ OK ทุกไฟล์

// #ทดสอบคอมไพล์
// cd ex00 && make re && cd ..
// #ต้องไม่มี error/warning

// #ทดสอบรัน
// cd ex00
// ./rush-02 42 | cat -e
// #ต้องได้: forty two$
// ./rush-02 0 | cat -e
// #ต้องได้: zero$
// ./rush-02 abc | cat -e
// #ต้องได้: Error$
// make fclean
// cd ..

// ##วิธีทดสอบ bonus
// #ตัวเลขใหญ่มาก
// ./rush-02 1000000000000 | cat -e
// #ต้องได้: one trillion$

// #Custom dict
// ./rush-02 custom.dict 42 | cat -e
// #ต้องได้ผลตาม custom.dict

// #Leading zeros
// ./rush-02 00042 | cat -e
// #ต้องได้: forty two$

// #Zero
// ./rush-02 0 | cat -e
// #ต้องได้: zero$

// #Invalid input
// ./rush-02 abc | cat -e
// #ต้องได้: Error$

// #ตรวจ memory leak (ถ้ามี valgrind)
// valgrind --leak-check=full ./rush-02 42