NAME := push_swap
CC := cc
CFLAGS := -Wall -Wextra -Werror

SRCS := cost.c \
		ft_isdigit.c \
		ft_strlen.c \
		main.c \
		stack.c \
		ft_bzero.c \
		ft_memcpy.c \
		ft_substr.c \
		operations.c \
		ft_calloc.c \
		ft_split.c \
		inputs_operations.c \
		sort.c \
		utils.c \
		rotate.c \
		reverse.c \
		push.c \
		swap.c \
		node_operations.c \
		stack_operations.c \
		parse_inputs.c \
		cost_operations.c \

OBJS := $(SRCS:%.c=obj/%.o)
INCS := -I .


all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME) $(INCS)

obj/%.o: %.c
	@mkdir -p obj
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS)
	rm -rf obj

fclean: clean
	rm -f $(NAME)

re: fclean all

test: re
	@ARG=$$(shuf -i 0-1000 -n 10); \
	./$(NAME) $${ARG}

test2: $(NAME)	
	$(eval ARG = $(shell shuf -i 0-100 -n 2))
	./$(NAME) $(ARG) | ./checker_linux $(ARG)
	@echo -n "Instructions: "
	@./$(NAME) $(ARG) | wc -l

test3: $(NAME)	
	$(eval ARG = $(shell shuf -i 0-100 -n 3))
	./$(NAME) $(ARG) | ./checker_linux $(ARG)
	@echo -n "Instructions: "
	@./$(NAME) $(ARG) | wc -l

test5: $(NAME)	
	$(eval ARG = $(shell shuf -i 0-5000 -n 5))
	./$(NAME) $(ARG) | ./checker_linux $(ARG)
	@echo -n "Instructions: "
	@./$(NAME) $(ARG) | wc -l

test100: $(NAME)	
	$(eval ARG = $(shell shuf -i 0-5000 -n 100))
	./$(NAME) $(ARG) | ./checker_linux $(ARG)
	@echo -n "Instructions: "
	@./$(NAME) $(ARG) | wc -l

test500: $(NAME)	
	$(eval ARG = $(shell shuf -i 0-5000 -n 500))
	./$(NAME) $(ARG) | ./checker_linux $(ARG)
	@echo -n "Instructions: "
	@./$(NAME) $(ARG) | wc -l

test1000: $(NAME)	
	$(eval ARG = $(shell shuf -i 0-5000 -n 1000))
	./$(NAME) $(ARG) | ./checker_linux $(ARG)
	@echo -n "Instructions: "
	@./$(NAME) $(ARG) | wc -l

memcheck: $(NAME)
	$(eval ARG = $(shell shuf -i 0-5000 -n 300))
	valgrind --leak-check=full ./$(NAME) $(ARG) 

.PHONY: all clean fclean re test
