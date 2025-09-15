# Name of the executable
NAME	=	server
BNAME	=	checker
# Compiler and flags
CC	=	cc
CFLAGS	=	-Wall -Wextra -Werror
# Source files
SRC	= 
BSRC	= 
# Object files
SERVER_OBJ	=	$(SRC:.c=.o)
BOBJ	=	$(BSRC:.c=.o)
# User-defined library
LIBFT = libft/libft.a
PRINTF	=	ft_printf/libftprintf.a
# Default rule
all: $(NAME)
# Linking the object files into the final executable
$(NAME):	$(OBJ)	$(PRINTF)	$(LIBFT)
	$(CC)	$(CFLAGS)	-o	$(NAME)	$(OBJ)	$(LIBFT)	$(PRINTF)
# Generating user-defined libft library
$(LIBFT):
	make	-C	libft
# Generating user-defined libftprintf library
$(PRINTF):
	make	-C	ft_printf
# Bonus rule
bonus:	all	$(BNAME)
# Linking the object files into the final executable
$(BNAME):	$(BOBJ)	$(PRINTF)	$(LIBFT)
	$(CC)	$(CFLAGS)	-o	$(BNAME)	$(BOBJ)	$(LIBFT)	$(PRINTF)
# Clean object files
clean:
	make	-C	libft	clean
	make	-C	ft_printf clean
	rm	-f	$(OBJ)
	rm	-f	$(BOBJ)
# Clean everything (objects + executable)
fclean: clean
	make	-C	libft	fclean
	make	-C	ft_printf	fclean
	rm	-f	$(NAME)
	rm	-f	$(BNAME)
# Rebuild everything
re:	fclean all
# Specify what happens when the Makefile is executed
help:
	@echo "Makefile for $(NAME)"
	@echo "Usage:"
	@echo "  make          Build the project"
	@echo "  make bonus    Build the project along with the bonus. Bonus is the checker executable for checking if the sort was correct or not!"
	@echo "  make clean    Removes all object files"
	@echo "  make fclean   Removes all object files, executables and the library"
	@echo "  make re       Rebuild the project"
	@echo "  make help     Display this help message"