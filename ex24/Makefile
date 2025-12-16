# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: calvares <calvares@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/14 23:48:43 by calvares          #+#    #+#              #
#    Updated: 2025/10/15 21:19:14 by calvares         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRC_DIR = srcs
INC_DIR = includes

SRC = $(SRC_DIR)/ft_putchar.c \
      $(SRC_DIR)/ft_putstr.c \
      $(SRC_DIR)/ft_strcmp.c \
      $(SRC_DIR)/ft_strlen.c \
      $(SRC_DIR)/ft_swap.c
OBJS = ${SRC:.c=.o}
CC = cc
CFLAGS = -Wall -Werror -Wextra
NAME = libft.a

all: $(NAME)

%.o: %.c
	${CC} ${CFLAGS} -I ${INC_DIR} -c $< -o $@

${NAME}: ${OBJS}
	ar rcs $(NAME) $(OBJS)

clean:
	rm -rf $(OBJS)
	
fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re