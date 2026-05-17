NAME = libftprintf.a

CC = cc
CFLANGS = -Wall -Wextra -Werror

SRC = 	ft_putchar.c	\
		ft_putstr.c		\
		ft_printf.c		\
		ft_putnbr.c		\
		ft_putunbr.c	\
		ft_putptr.c		\
		ft_putnbr_base.c


OBJ = $(SRC:.c=.o)

AR = ar	rcs
RM = rm -f

all:	$(NAME)

$(NAME):	$(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o:	%.c ft_printf.h 
	$(CC) $(CFLANGS) -c $< -o $@

clean: 
	$(RM) $(OBJ)

fclean:	clean
	$(RM)	$(NAME)

re:	fclean all

so:
	$(CC) -nostartfiles -fPIC $(CFLAGS) $(SRC)
	gcc -nostartfiles -shared -o ft_printf.so $(OBJ)

.PHONY: all clean fclean re