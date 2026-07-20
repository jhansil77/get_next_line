NAME = gnl

CC = gcc

CFLAGS = -Wall -Wextra -Werror -D BUFFER_SIZE=42

SRCS = get_next_line.c get_next_line_utils.c main.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
		$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
		$(CC) $(CFLAGS) -c $< -o $@
test: $(OBJS)
		$(CC) $(CFLAGS) $(OBJS) main.c -o test_gnl

clean:
		rm -f $(OBJS)
fclean: clean
		rm -f $(NAME) test_gnl
re: fclean all

.PHONY: all clean fclean re