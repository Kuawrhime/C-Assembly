##
## KORO PROJECT, 2026
##
## File description:

SRC		= minimum_moves_to_equal_array_elements_ii.c

OBJ		= $(SRC:.c=.o)

CFLAGS		= -Wall -Wextra

TESTS_SRC	= unit_test/minimum_moves_to_equal_array_elements_ii_test.c

all: $(OBJ)

$(OBJ): $(SRC)
		gcc -c $(SRC) $(CFLAGS)

clean:
		rm -f $(OBJ)

fclean: clean
		rm -f unit_tests

re: fclean all

tests_run: all
		gcc -o unit_tests $(SRC) $(TESTS_SRC) $(CFLAGS) -lcriterion
		./unit_tests; ret=$$?; rm -f unit_tests; exit $$ret

.PHONY: all clean fclean re tests_run
