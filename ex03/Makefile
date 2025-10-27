CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
NAME = bsp

SRC = bsp.cpp \
		Fixed.cpp \
		main.cpp \
		Point.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re