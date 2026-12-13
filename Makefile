NAME = push_swap

CC = cc

RM = rm -f

CFLAGS = -Wall -Wextra -Werror

SRC = 	push_swap.c \
		bench/show_bench.c list/init_list.c \
		operations/push_ops.c operations/reverse_rotate_ops.c operations/rotate_ops.c operations/swap_ops.c \
		parsing/build_total.c parsing/check_args.c parsing/extract_numbers.c parsing/flags.c parsing/freeing.c parsing/helpers.c parsing/split.c \
		sorting/complex_sort.c sorting/indexation.c sorting/sorting.c

HEADER = push_swap.h

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re