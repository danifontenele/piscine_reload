# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: calvares <calvares@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/15 21:59:41 by calvares          #+#    #+#              #
#    Updated: 2025/10/16 20:01:59 by calvares         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ft_display_file
CC = cc
CFLAGS = -Wall -Wextra -Werror
OBJS = ${SRCS:.c=.o}
SRCS = ft_display_file.c

# Regra padrao: compilar tudo
all: ${NAME}

# Criar o binario
${NAME}: ${OBJS}
	${CC} ${CFLAGS} ${OBJS} -o ${NAME}

# Compilar os .c e .o
%.o: %.c
	${CC} ${CFLAGS} -c $< -o $@

# Limpar os .o
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f ${NAME}

# Regra para "forcar a recompilacao"
re: fclean all
