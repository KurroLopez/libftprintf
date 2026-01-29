NAME =  		libftprintf.a
SRCS = 			ft_printf_str.c \
				ft_printf_nbr.c \
				ft_printf.c \
				ft_printf_hex.c \
				ft_printf_ptr.c 
OBJS =  		$(SRCS:.c=.o)
COMP =  		cc
FLAGS =			-Wall -Werror -Wextra
RM = 			rm -f
INCLUDE =		ft_printf.h

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)
	@echo "Libary compiled \n"

%.o: %.c
	$(COMP) $(FLAGS) -o $@ -c $<
	@echo "compile successfully: $@ \n";

clean:
	$(RM) $(OBJS)
	@echo "Objects files removed \n"

fclean: clean
	$(RM) $(NAME)
	@echo "Execute file removed \n"

re: fclean all

.PHONY: all clean fclean re