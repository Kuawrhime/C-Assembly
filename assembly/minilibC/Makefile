##
## KORO PROJECT, 2026
## minilibC
## File description:
## Builds libasm.so, a C library written in x86-64 assembly
##

NAME		=	libasm.so

SRC_INTERNAL	=	src/internal/set_errno.asm		\
			src/internal/syscall_return.asm

SRC_STRING	=	src/string/bzero.asm			\
			src/string/ffs.asm			\
			src/string/ffsl.asm			\
			src/string/memccpy.asm			\
			src/string/memchr.asm			\
			src/string/memcmp.asm			\
			src/string/memcpy.asm			\
			src/string/memfrob.asm			\
			src/string/memmem.asm			\
			src/string/memmove.asm			\
			src/string/mempcpy.asm			\
			src/string/memrchr.asm			\
			src/string/memset.asm			\
			src/string/rawmemchr.asm		\
			src/string/stpcpy.asm			\
			src/string/stpncpy.asm			\
			src/string/strcasecmp.asm		\
			src/string/strcasestr.asm		\
			src/string/strcat.asm			\
			src/string/strchr.asm			\
			src/string/strchrnul.asm		\
			src/string/strcmp.asm			\
			src/string/strcpy.asm			\
			src/string/strcspn.asm			\
			src/string/strdup.asm			\
			src/string/strfry.asm			\
			src/string/strlcat.asm			\
			src/string/strlcpy.asm			\
			src/string/strlen.asm			\
			src/string/strncasecmp.asm		\
			src/string/strncat.asm			\
			src/string/strncmp.asm			\
			src/string/strncpy.asm			\
			src/string/strndup.asm			\
			src/string/strnlen.asm			\
			src/string/strpbrk.asm			\
			src/string/strrchr.asm			\
			src/string/strsep.asm			\
			src/string/strspn.asm			\
			src/string/strstr.asm			\
			src/string/strtok.asm			\
			src/string/strtok_r.asm

SRC_CTYPE	=	src/ctype/isalnum.asm			\
			src/ctype/isalpha.asm			\
			src/ctype/isascii.asm			\
			src/ctype/isblank.asm			\
			src/ctype/iscntrl.asm			\
			src/ctype/isdigit.asm			\
			src/ctype/isgraph.asm			\
			src/ctype/islower.asm			\
			src/ctype/isprint.asm			\
			src/ctype/ispunct.asm			\
			src/ctype/isspace.asm			\
			src/ctype/isupper.asm			\
			src/ctype/isxdigit.asm			\
			src/ctype/toascii.asm			\
			src/ctype/tolower.asm			\
			src/ctype/toupper.asm

SRC_STDLIB	=	src/stdlib/abs.asm			\
			src/stdlib/atoi.asm			\
			src/stdlib/bsearch.asm			\
			src/stdlib/labs.asm			\
			src/stdlib/qsort.asm			\
			src/stdlib/strto_core.asm		\
			src/stdlib/strtol.asm			\
			src/stdlib/strtoul.asm

SRC_UNISTD	=	src/unistd/_exit.asm			\
			src/unistd/access.asm			\
			src/unistd/chdir.asm			\
			src/unistd/close.asm			\
			src/unistd/dup.asm			\
			src/unistd/dup2.asm			\
			src/unistd/geteuid.asm			\
			src/unistd/getgid.asm			\
			src/unistd/getpid.asm			\
			src/unistd/getppid.asm			\
			src/unistd/getuid.asm			\
			src/unistd/kill.asm			\
			src/unistd/lseek.asm			\
			src/unistd/mkdir.asm			\
			src/unistd/open.asm			\
			src/unistd/pipe.asm			\
			src/unistd/read.asm			\
			src/unistd/rmdir.asm			\
			src/unistd/syscall.asm			\
			src/unistd/unlink.asm			\
			src/unistd/write.asm

SRC		=	$(SRC_INTERNAL)				\
			$(SRC_STRING)				\
			$(SRC_CTYPE)				\
			$(SRC_STDLIB)				\
			$(SRC_UNISTD)

OBJ		=	$(SRC:.asm=.o)

TESTS_SRC	=	tests/main.c				\
			tests/check.c				\
			tests/test_string_memory.c		\
			tests/test_string_compare.c		\
			tests/test_string_search.c		\
			tests/test_string_find.c		\
			tests/test_string_copy.c		\
			tests/test_string_misc.c		\
			tests/test_string_bonus.c		\
			tests/test_ctype.c			\
			tests/test_stdlib.c			\
			tests/test_stdlib_strto.c		\
			tests/test_unistd_io.c			\
			tests/test_unistd_process.c

AS		=	nasm
ASFLAGS		=	-f elf64 -I include/

LD		=	ld
LDFLAGS		=	-shared -z noexecstack

CC		=	gcc
CFLAGS		=	-Wall -Wextra -D_GNU_SOURCE -fno-builtin

all:		$(NAME)

$(NAME):	$(OBJ)
		$(LD) $(LDFLAGS) -o $(NAME) $(OBJ)

%.o:		%.asm
		$(AS) $(ASFLAGS) -o $@ $<

clean:
		rm -f $(OBJ)

fclean:		clean
		rm -f $(NAME) unit_tests

re:		fclean all

tests_run:	$(NAME)
		$(CC) $(CFLAGS) -o unit_tests $(TESTS_SRC) -ldl
		./unit_tests; ret=$$?; rm -f unit_tests; exit $$ret

.PHONY:		all clean fclean re tests_run
