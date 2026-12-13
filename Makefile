NAME = push_swap
CHECKER = checker

SRCS =  $(wildcard main/*.c moov/*.c utils/*.c)
CHECK_SRCS = $(wildcard utils/*.c gnl/*.c mouvement_checker/*.c) check/checker.c main/Simple_Sort.c

OBJS = ${SRCS:.c=.o}
CHECK_OBJS = ${CHECK_SRCS:.c=.o}

CC = gcc
CFLAGS = -Wall -Wextra -Werror -Iincludes -g

RM = rm -rf

all: ${NAME}
${NAME}: ${OBJS}
	@${MAKE} -C ./libft
	@${CC} ${CFLAGS} ${OBJS} ./libft/libft.a -o ${NAME}

bonus: ${CHECKER}
${CHECKER}: ${CHECK_OBJS}
	@${MAKE} -C ./libft
	@${CC} ${CFLAGS} ${CHECK_OBJS} ./libft/libft.a -o ${CHECKER}

clean:
	@${MAKE} -C ./libft fclean
	@${RM} ${OBJS}
	@${RM} ${CHECK_OBJS}

fclean: clean
	@${RM} ${NAME}
	@${RM} ${CHECK}

re: fclean all

.PHONY: all clean fclean re