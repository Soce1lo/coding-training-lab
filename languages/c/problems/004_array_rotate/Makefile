CC = clang
CFLAGS = -std=c99 -Wall -Wextra -Werror -O0 -g
INCLUDES = -I../../common/include -Isrc
LDFLAGS =
TARGET = build/main
TEST_TARGET = build/test_solution
ASAN_FLAGS = -fsanitize=address -fsanitize=undefined -fno-omit-frame-pointer

SRC = src/solution.c
TEST_SRC = test/test_solution.c src/solution.c

.PHONY: all test asan clean

all: $(TARGET)

$(TARGET): main.c $(SRC)
	@mkdir -p build
	$(CC) $(CFLAGS) $(INCLUDES) -o $(TARGET) main.c $(SRC) $(LDFLAGS)

test: $(TEST_TARGET)
	@./$(TEST_TARGET)

$(TEST_TARGET): $(TEST_SRC)
	@mkdir -p build
	$(CC) $(CFLAGS) $(INCLUDES) -o $(TEST_TARGET) $(TEST_SRC) $(LDFLAGS)

asan:
	@mkdir -p build
	$(CC) $(CFLAGS) $(ASAN_FLAGS) $(INCLUDES) -o $(TEST_TARGET) $(TEST_SRC) $(LDFLAGS)
	@./$(TEST_TARGET)

clean:
	rm -rf build
