##
## KORO PROJECT, 2025
##
## File description:

SRC		=	copy_list_with_random_pointer.c

OBJ		=	$(SRC:.c=.o)

CFLAGS		=	-Wall -Wextra

TESTS_SRC	=	unit_test/copy_list_with_random_pointer_test.c

all:		$(OBJ)

$(OBJ):		$(SRC)
		gcc -c $(SRC) $(CFLAGS)

clean:
		rm -f $(OBJ)

fclean:		clean
		rm -f unit_tests

re:		fclean all

tests_run:	all
		gcc -o unit_tests $(SRC) $(TESTS_SRC) $(CFLAGS) -lcriterion
		./unit_tests; ret=$$?; rm -f unit_tests; exit $$ret

.PHONY:		all clean fclean re tests_run
