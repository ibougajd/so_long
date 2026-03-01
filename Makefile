NAME = so_long
NAME_BONUS = so_long_bonus
CC = cc
CFLAGS = -Wall -Wextra  -Werror
SRC= mandatory/get_next_line.c \
      mandatory/so_long.c \
      mandatory/get_next_line_utils.c \
      mandatory/ft_printf/ft_printf.c \
      mandatory/ft_printf/ft_strchr.c \
      mandatory/ft_printf/ft_strlen.c \
      mandatory/ft_printf/put_c.c \
      mandatory/ft_printf/put_d.c \
      mandatory/ft_printf/put_p.c \
      mandatory/ft_printf/put_s.c \
      mandatory/ft_printf/put_u.c \
      mandatory/ft_printf/put_xX.c \
      mandatory/free_and_exit.c \
      mandatory/geting_data.c \
      mandatory/handling.c \
      mandatory/movement.c \
      mandatory/put_map.c \
      mandatory/parsing.c \
      mandatory/so_long_utils.c \
      mandatory/initializing.c \
      mandatory/get_positions.c 

OBJS = $(SRC:.c=.o)

BSRC= bonus/get_next_line.c \
      bonus/so_long_b.c \
      bonus/get_next_line_utils.c \
      bonus/ft_printf/ft_printf.c \
      bonus/ft_printf/ft_strchr.c \
      bonus/ft_printf/ft_strlen.c \
      bonus/ft_printf/put_c.c \
      bonus/ft_printf/put_d.c \
      bonus/ft_printf/put_p.c \
      bonus/ft_printf/put_s.c \
      bonus/ft_printf/put_u.c \
      bonus/ft_printf/put_xX.c \
      bonus/free_and_exit.c \
      bonus/geting_data.c \
      bonus/handling.c \
      bonus/movement.c \
      bonus/put_map.c \
      bonus/parsing.c \
      bonus/so_long_utils.c \
      bonus/initializing.c \
      bonus/randering.c \
      bonus/randering_2.c \
      bonus/shoting.c \
      bonus/enemy.c \
      bonus/generate_game_over_window.c \
      bonus/get_positions.c 

BOBJS = $(BSRC:.c=.o)
LIBS =  -lmlx -lX11 -lXext

all: $(NAME)

./$(NAME): ./$(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) $(LIBS)

bonus: $(NAME_BONUS)

./$(NAME_BONUS) : ./$(BOBJS)
	$(CC) $(CFLAGS) -o $(NAME_BONUS) $(BOBJS) $(LIBS)

clean:
	$(RM) $(OBJS) $(BOBJS)

fclean: clean
	$(RM) $(NAME) $(NAME_BONUS) 

re: fclean all
