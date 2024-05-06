NAME = push_swap

CC = gcc

FLAGS = -Wall -Wextra -Werror

SOURCE  =  *.c 

$(NAME):
	$(CC) $(FLAGS) $(SOURCE) $(NAME)

all: $(NAME)

clean:
	@rm -rf *.o

fclean: clean
	@rm -rf $(NAME)

re: fclean all