CC = gcc
CFLAGS = -Wall -g -fprofile-arcs -ftest-coverage
LDFLAGS = -lgcov --coverage
INCLUDES = -I./include

SRC_DIR = src
TEST_DIR = tests
BUILD_DIR = build
OBJ_DIR = $(BUILD_DIR)/objs

SRCS = $(SRC_DIR)/triangulo.c
TEST_SRCS = $(TEST_DIR)/test_triangulo.c
OBJS = $(OBJ_DIR)/triangulo.o $(OBJ_DIR)/test_triangulo.o

EXEC = $(BUILD_DIR)/test_triangulo
COVERAGE_INFO = $(BUILD_DIR)/coverage.info
COVERAGE_FILTERED = $(BUILD_DIR)/coverage_filtered.info
COVERAGE_HTML = $(BUILD_DIR)/coverage_html

.PHONY: all build clean run report

all: build run

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(OBJ_DIR)/%.o: $(TEST_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

build: $(OBJS)
	$(CC) $(OBJS) -o $(EXEC) $(LDFLAGS)

run: build
	./$(EXEC)

report: run
	@mkdir -p $(BUILD_DIR)
	lcov --capture --directory $(OBJ_DIR) --output-file $(COVERAGE_INFO)
	lcov --remove $(COVERAGE_INFO) '*/tests/*' --output-file $(COVERAGE_FILTERED) --ignore-errors unused
	genhtml $(COVERAGE_FILTERED) --output-directory $(COVERAGE_HTML)
	@echo "Relatório gerado em: $(COVERAGE_HTML)/index.html"

clean:
	rm -rf $(BUILD_DIR)
	rm -f *.gcov