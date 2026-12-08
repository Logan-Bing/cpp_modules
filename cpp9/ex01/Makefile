NAME = RPN
CC = c++
CFLAGS = -std=c++98 -Wall -Wextra -Werror

SRCS_DIR = srcs/
HEADER_DIR = includes/

UTILS_DIR = utils/
BUILD_DIR = build/
PLATFORM := $(shell uname -s)-$(shell uname -m)
PLATFORM_FILE = $(BUILD_DIR).platform

SRCS = $(addprefix $(SRCS_DIR), main.cpp checker.cpp operators.cpp eval.cpp)
OBJS = $(addprefix $(BUILD_DIR), $(SRCS:.cpp=.o))
HEADERS = $(addprefix $(HEADER_DIR), header.hpp) $(UTILS_DIR)Debug.hpp

TEST_NAME = rpn_test
TEST_DIR = tests/
TEST_LIB_DIR = $(TEST_DIR)cpputest/lib
ifneq ($(filter Linux-%,$(PLATFORM)),)
TEST_LIB_DIR := $(TEST_LIB_DIR)/$(PLATFORM)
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

# Recompile shared build outputs when switching between macOS and Linux.
ifneq ($(shell cat $(PLATFORM_FILE) 2>/dev/null),$(PLATFORM))
.PHONY: $(PLATFORM_FILE)
endif

$(PLATFORM_FILE):
	mkdir -p $(BUILD_DIR)
	echo "$(PLATFORM)" > $@

$(BUILD_DIR)%.o: %.cpp $(HEADERS) $(PLATFORM_FILE)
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
