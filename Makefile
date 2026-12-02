CC = cc
CFLAGS = -Wall -Wextra -Werror
NAME = push_swap
FT_PRINTF_DIR = ft_printf
LIBFT_DIR = Libft
FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a
LIBFT = $(LIBFT_DIR)/libft.a
INCLUDES = -I. -I$(FT_PRINTF_DIR) -I$(LIBFT_DIR)

SRC = main2.c \
      operations/reverse_rotate.c \
      operations/push.c \
      operations/rotate.c \
      operations/swap.c \
      sorting/simple_algorithm.c \
      sorting/medium_algorithm.c \
      sorting/complex_algorithm.c \
	  sorting/helpers.c \
	  metrics/disorder.c \
      parsing/parse_args.c \
      parsing/parse_number.c \
      parsing/check_duplicates.c \
      stack/stack_init.c \
      stack/stack_free.c \
	  stack/stack_utils.c \
	  sorting/sort.c \
	  sorting/sort_adaptive.c \
      bench/bench.c
      #operations/push.c \
      operations/rotate.c \
      operations/reverse_rotate.c \
      operations/swap.c \
      sorting/sort.c \
      sorting/sort_simple.c \
      sorting/sort_small.c \
      sorting/sort_medium.c \
      sorting/sort_complex.c \
      sorting/sort_adaptive.c \
      sorting/sort_chunk.c \
      sorting/sort_radix.c \
      sorting/sort_utils.c \
      metrics/disorder.c \
	  bench/bench.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(FT_PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) $(LIBFT) -o $(NAME)

$(FT_PRINTF):
	$(MAKE) -C $(FT_PRINTF_DIR)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(FT_PRINTF_DIR) clean
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(FT_PRINTF_DIR) fclean
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
