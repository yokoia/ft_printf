
NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar
MANDATORY = ft_checkflags.c    ft_flags1.c    ft_flags2.c    ft_itoa.c     ft_other.c     ft_printf.c
MA_OBJECTS = $(MANDATORY:.c=.o)


all: $(NAME)

$(NAME): $(MA_OBJECTS)
		$(AR) rcs $(NAME) $(MA_OBJECTS)

%.o:%.c
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -f $(MA_OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean all