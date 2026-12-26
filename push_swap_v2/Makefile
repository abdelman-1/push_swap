NAME= push_swap
BNS_NAME= checker

CFLAGS= -Wall -Wextra -Werror


LIBFT= ./libft/libft.a
LIBFT_H= ./libft/libft.h

SRCS= 	push_swap.c \
		parse_flag.c parse_args.c \
		parse_int.c append_node.c \
		assign_indices.c is_sorted.c \
		free_stack.c has_duplicate.c \
		op_push.c op_swap.c \
		op_rotate.c op_rev_rotate.c \
		disorder.c bench.c \
		sort_simple.c sort_medium.c \
		sort_complex.c small_sort.c

BNS_SRCS=	checker_bonus.c \
		check_stackes_bonus.c do_rule_bonus.c \
		get_ops_bonus.c get_next_line.c \
		get_next_line_utils.c check_error_bonus.c \
		ft_free_bonus.c parse_args_bonus.c parse_int_bonus.c \
		has_duplicate_bonus.c op_rev_rotate_bonus.c \
		op_swap_bonus.c is_sorted_bonus.c op_push_bonus.c \
		append_int_node_bonus.c append_char_node_bonus.c op_rotate_bonus.c parse_ops_bonus.c

OBJS= $(SRCS:.c=.o)
BNS_OBJS= $(BNS_SRCS:.c=.o)

all: $(NAME)

bonus: $(BNS_NAME)

$(NAME): $(OBJS) $(LIBFT)
	cc $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(BNS_NAME): $(BNS_OBJS) $(LIBFT)
	cc $(CFLAGS) $(BNS_OBJS) $(LIBFT) -o $(BNS_NAME)

$(OBJS): %.o: %.c push_swap.h $(LIBFT_H)
	cc $(CFLAGS) -c $< -o $@

$(BNS_OBJS): %.o: %.c checker.h get_next_line.h $(LIBFT_H)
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
