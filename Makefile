NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = main.c split.c split_utils.c error_free.c stack_init.c \
      stack_utils.c stack_utils2.c push_command.c swap_command.c \
      rotate_command.c reverse_rotate_command.c tiny_sort.c \
      push_swap_init.c push_swap_init2.c push_swap_command.c push_swap_utils.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re