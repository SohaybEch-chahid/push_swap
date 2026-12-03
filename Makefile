CC = cc
CFLAGS = -Wall -Wextra -Werror

NAME = push_swap
BONUS = checker

FT_PRINTF_DIR = ft_printf
LIBFT_DIR = Libft
CHECKER_DIR = push_swap_checker
GNL_DIR = $(CHECKER_DIR)/get_next_line

FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I. -I$(FT_PRINTF_DIR) -I$(LIBFT_DIR)
BONUS_INCLUDES = $(INCLUDES) -I$(CHECKER_DIR) -I$(GNL_DIR)

COMMON_SRC = \
	parsing/parse_args.c \
	parsing/parse_number.c \
	parsing/check_duplicates.c \
	stack/stack_init.c \
	stack/stack_free.c \
	stack/stack_utils.c \
	operations/reverse_rotate.c \
	operations/push.c \
	operations/rotate.c \
	operations/swap.c

PUSH_SWAP_SRC = main.c \
	$(COMMON_SRC) \
	sorting/sort.c \
	sorting/sort_adaptive.c \
	sorting/simple_algorithm.c \
	sorting/medium_algorithm.c \
	sorting/complex_algorithm.c \
	sorting/helpers.c \
	metrics/disorder.c \
	bench/bench.c

BONUS_SRC = \
	$(CHECKER_DIR)/checker.c \
	$(CHECKER_DIR)/checker_utils.c \
	$(CHECKER_DIR)/checker_ops.c \
	$(COMMON_SRC) \
	$(GNL_DIR)/get_next_line.c \
	$(GNL_DIR)/get_next_line_utils.c

OBJ = $(PUSH_SWAP_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(FT_PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) $(LIBFT) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_SRC) push_swap.h $(CHECKER_DIR)/checker.h $(FT_PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_INCLUDES) $(BONUS_SRC) $(FT_PRINTF) $(LIBFT) -o $(BONUS)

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
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(FT_PRINTF_DIR) fclean
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
