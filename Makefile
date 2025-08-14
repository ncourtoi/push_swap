NAME	=	push_swap

SRCS	=	push.c \
			reverse.c \
			rotate.c \
			swap.c \
			sort_algo.c \
			sort_utils.c \
			checking.c \
			free.c \
			ft_split.c \
			main.c \
			numerisation.c \
			utils.c \
			sort_algo_big.c \


OBJ =	${SRCS:.c=.o}

CC =	cc

CFLAGS	=	-Wall -Wextra -Werror -g

.c.o:
			$(CC) $(CFLAGS) -c $< -o $(<:.c=.o)

$(NAME): ${OBJ}
		$(CC) ${OBJ} -o $(NAME) 

all:	${NAME}

clean:
		rm -f ${OBJ}

fclean:	clean
		rm -f ${NAME}

re:	fclean all

.PHONY: all clean fclean re
