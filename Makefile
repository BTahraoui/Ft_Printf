NAME = libftprintf.a
OBJS = ft_putstr.o ft_putchar.o \

all : $(NAME)
$(NAME) : $(OBJS)
	ar rcs $(NAME) $(OBJS)
%.o : %.c ft_printf.h
	cc -Wall -Wextra -Werror -c $< -o $@
clean :
	rm -f *.o
fclean : clean
	rm -f $(NAME)
re : fclean all

.PHONY : all clean fclean re