NAME= push_swap
BNS_NAME= checker

CFLAGS= -Wall -Wextra -Werror

SRC_DIR= mandatory
BNS_DIR= bonus

LIBFT= ./libft/libft.a
LIBFT_H= ./libft/libft.h

SRCS= $(SRC_DIR)/push_swap.c \
		$(SRC_DIR)/parse_flag.c $(SRC_DIR)/parse_args.c \
		$(SRC_DIR)/parse_int.c $(SRC_DIR)/append_node.c \
		$(SRC_DIR)/assign_indices.c $(SRC_DIR)/is_sorted.c \
		$(SRC_DIR)/free_stack.c $(SRC_DIR)/has_duplicate.c \
		$(SRC_DIR)/op_push.c $(SRC_DIR)/op_swap.c \
		$(SRC_DIR)/op_rotate.c $(SRC_DIR)/op_rev_rotate.c \
		$(SRC_DIR)/disorder.c $(SRC_DIR)/bench.c \
		$(SRC_DIR)/sort_simple.c $(SRC_DIR)/sort_medium.c \
		$(SRC_DIR)/sort_complex.c $(SRC_DIR)/small_sort.c

BNS_SRCS= $(BNS_DIR)/checker.c \
		$(BNS_DIR)/check_stackes.c $(BNS_DIR)/do_rule.c \
		$(BNS_DIR)/get_ops.c $(BNS_DIR)/get_next_line.c \
		$(BNS_DIR)/get_next_line_utils.c $(BNS_DIR)/check_error.c \
		$(BNS_DIR)/ft_free.c $(BNS_DIR)/parse_args.c $(BNS_DIR)/parse_int.c \
		$(BNS_DIR)/has_duplicate.c $(BNS_DIR)/op_rev_rotate.c \
		$(BNS_DIR)/op_swap.c $(BNS_DIR)/is_sorted.c $(BNS_DIR)/op_push.c \
		$(BNS_DIR)/append_int_node.c $(BNS_DIR)/append_char_node.c $(BNS_DIR)/op_rotate.c


OBJS= $(SRCS:.c=.o)
BNS_OBJS= $(BNS_SRCS:.c=.o)

all: $(NAME)

bonus: $(BNS_NAME)

$(NAME): $(OBJS) $(LIBFT)
	cc $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(BNS_NAME): $(BNS_OBJS) $(LIBFT)
	cc $(CFLAGS) $(BNS_OBJS) $(LIBFT) -o $(BNS_NAME)

$(SRC_DIR)/%.o: $(SRC_DIR)/%.c $(SRC_DIR)/push_swap.h $(LIBFT_H)
	cc $(CFLAGS) -c $< -o $@

$(BNS_DIR)/%.o: $(BNS_DIR)/%.c $(BNS_DIR)/checker.h $(BNS_DIR)/get_next_line.h $(LIBFT_H)
	cc $(CFLAGS) -c $< -o $@

$(LIBFT):
	$(MAKE) -C ./libft

clean:
	rm -f $(OBJS) $(BNS_OBJS)
	$(MAKE) -C ./libft clean

fclean: clean
	rm -f $(NAME) $(BNS_NAME)
	$(MAKE) -C ./libft fclean

re: fclean all

.PHONY: all bonus clean fclean re
