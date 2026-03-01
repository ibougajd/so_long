# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/12/05 11:33:52 by ibougajd          #+#    #+#              #
#    Updated: 2023/12/08 20:57:22 by ibougajd         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC =  put_c.c put_d.c put_p.c put_s.c put_xX.c put_u.c ft_strlen.c ft_strchr.c ft_printf.c
OBJ = $(SRC:.c=.o)

$(NAME): $(OBJ)
	ar -rc $(NAME) $(OBJ)
	
%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<
	
all : $(NAME)

clean :
	rm -f $(OBJ)
	
fclean : clean
	rm -f $(NAME)
	
re :  fclean all

.PHONY: all clean fclean re
