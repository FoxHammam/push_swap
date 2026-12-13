
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

PRINTF_DIR = Utils/libftprintf

PRINTF = $(PRINTF_DIR)/libftprintf.a

INCLUDES = -I. -I$(PRINTF_DIR)

SRC = main.c \
      utils.c \
	  parse/parsing.c\
	  Operation/swap.c\
	  Operation/Rotate.c\
	  parse/ft_split.c\
	  parse/parse_utlis.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) -o $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
