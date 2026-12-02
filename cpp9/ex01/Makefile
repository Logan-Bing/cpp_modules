NAME = RPN
TEST_NAME = rpn_test
CC = c++

TEST_DIR = tests/
SRCS_DIR = srcs/
INC_DIR = includes/
UTILS_DIR = utils/
BUILD_DIR = build/

CFLAGS = -std=c++98 -Wall -Wextra -Werror

TEST_SRCS = $(TEST_DIR)test.cpp $(addprefix $(SRCS_DIR), checker.cpp operators.cpp)
TEST_OBJS = $(addprefix $(BUILD_DIR), $(TEST_SRCS:.cpp=.o))

SRCS = $(addprefix $(SRCS_DIR), main.cpp checker.cpp operators.cpp)
OBJS = $(addprefix $(BUILD_DIR), $(SRCS:.cpp=.o))
HEADERS = $(addprefix $(INC_DIR), header.hpp) $(UTILS_DIR)Debug.hpp

DEBUG ?= 0
ifeq ($(DEBUG),1)
	CFLAGS += -D DEBUG
endif

all: $(NAME)

test: $(TEST_NAME)
	./$(TEST_NAME)

# Linker

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(TEST_NAME): $(TEST_OBJS)
	$(CC) $(CFLAGS) $(TEST_OBJS) -o $(TEST_NAME)

# Compiler

$(BUILD_DIR)%.o: %.cpp $(HEADERS)
	mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

# Rules

debug:
	$(MAKE) re DEBUG=1

clean:
	rm -rf $(BUILD_DIR)

fclean: clean
	rm -rf $(NAME) $(TEST_NAME)

re: fclean all

.PHONY: re clean fclean all debug test
