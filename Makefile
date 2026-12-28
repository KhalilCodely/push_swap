NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRCS	= main.c \
		  error.c \
		  parse_args.c \
		  parse_utils.c \
		  ps_split.c \
		  stack_utils.c \
		  stack_check.c \
		  op_core.c \
		  ops_swap_push.c \
		  ops_rotate.c \
		  ops_rev_rotate.c \
		  sort_small.c \
		  sort_simple.c \
		  disorder.c \
		  libft_utils.c \
		  parse_build.c \
		  flags.c \
		  strategy.c \
		  sort_medium.c \
		  sort_medium_utils.c \
		  sort_complex.c \
		  sort_adaptive.c \
		  sort_low_disorder.c \
		  bench.c \
		  bench_utils.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
