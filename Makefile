##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## build.sh V2
##

SRC	=	my_putchar.c	\
		my_putstr.c	\
		my_put_nbr.c	\
		my_strlen.c	\
		my_put_nbr_uns.c	\
		my_put_nbr_oct.c	\
		my_put_nbr_hex.c	\
		my_put_nbr_hex_cap.c	\
		my_put_nbr_hex_ptr.c	\
		my_six_digits.c	\
		my_put_float.c	\
		my_printf.c	\
		my_normalize_nbr.c	\
		my_disp_norm_nbr.c	\
		my_put_float_norm.c	\
		my_disp_expo.c	\
		my_disp_expo_cap.c	\
		my_put_float_norm_cap.c	\

OBJ	=	$(SRC:.c=.o)

NAME	=	libmy.a

all:	$(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)
clean:
	rm -f $(OBJ)
	rm -f *~

fclean: clean
	rm -f $(NAME)

re: fclean all
