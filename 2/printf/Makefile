NAME = libftprintf.a
LIBFT = ./libFT/libft.a
CC = cc
SRCS = ft_printf.c\
helpers1.c\
helpers2.c

CFLAGS = -Wall -Wextra -Werror
OBJS := $(SRCS:.c=.o)

all: ${NAME}

${NAME}: ${OBJS}
		make -C ./libFT
		cp $(LIBFT) $(NAME)
		ar -rcs ${NAME} ${OBJS}
%.o: %.c
		${CC} ${CFLAGS} -c $< -o $@
clean:
		rm -f $(OBJS)
fclean: clean
		rm -f $(NAME)
re: fclean all
