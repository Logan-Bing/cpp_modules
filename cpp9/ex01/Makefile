NAME = RPN
CC = c++
CFLAGS = -std=c++98 -Wall -Wextra -Werror

SRCS_DIR = srcs/
HEADER_DIR = includes/

UTILS_DIR = utils/
BUILD_DIR = build/

SRCS = $(addprefix $(SRCS_DIR), main.cpp checker.cpp operators.cpp eval.cpp)
OBJS = $(addprefix $(BUILD_DIR), $(SRCS:.cpp=.o))
HEADERS = $(addprefix $(HEADER_DIR), header.hpp) $(UTILS_DIR)Debug.hpp

TEST_NAME = rpn_test
TEST_DIR = tests/
TEST_LIB_DIR = $(TEST_DIR)cpputest/lib
ifeq ($(shell uname -s),Linux)
TEST_LIB_DIR := $(TEST_LIB_DIR)/Linux-$(shell uname -m)
endif
TEST_LIB = $(TEST_LIB_DIR)/libCppUTest.a
TEST_SRCS = $(addprefix $(TEST_DIR), main.cpp test_base.cpp test_error.cpp) $(addprefix $(SRCS_DIR), checker.cpp operators.cpp eval.cpp)
TEST_OBJS = $(addprefix $(BUILD_DIR), $(TEST_SRCS:.cpp=.o))

DEBUG ?= 0
ifeq ($(DEBUG),1)
	CFLAGS += -D DEBUG
endif

all: $(NAME)

test tests: $(TEST_NAME)
	./$(TEST_NAME)

# Linker

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(TEST_NAME): $(TEST_OBJS) $(TEST_LIB)
	$(CC) $(CFLAGS) $^ -o $@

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

.PHONY: re clean fclean all debug test tests
