NAME = libftprintf.a

SOURCES = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c \
	ft_putnbr_base.c ft_putptr.c

OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	ar rcs $(NAME) $(OBJECTS)

%.o: %.c ft_printf.h
	cc -Wall -Wextra -Werror -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
