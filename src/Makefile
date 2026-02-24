###############################################################################
# Основные переменные
###############################################################################
OS := $(shell uname)
CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -Werror

# Директории проекта
SRC_DIR     := .
ARITH_DIR   := $(SRC_DIR)/arithmetic
COMP_DIR    := $(SRC_DIR)/comparison
CONV_DIR    := $(SRC_DIR)/convertors
OTHERS_DIR  := $(SRC_DIR)/other_functions
BIGMATH_DIR	:= $(SRC_DIR)/bigmaths
HELPERS_DIR := $(SRC_DIR)/helpers
COV_DIR     := coverage

# Исходные файлы библиотеки
SRC_FILES := $(wildcard $(ARITH_DIR)/*.c) \
             $(wildcard $(COMP_DIR)/*.c) \
             $(wildcard $(CONV_DIR)/*.c) \
             $(wildcard $(OTHERS_DIR)/*.c) \
			 $(wildcard $(BIGMATH_DIR)/*.c) \
             $(wildcard $(HELPERS_DIR)/*.c)

OBJ_FILES := $(SRC_FILES:.c=.o)

# Тестовые файлы
TEST_FILES := $(filter-out tests/test.c, $(wildcard tests/test_s21_*.c))
TEST_OBJ_FILES := $(TEST_FILES:.c=.o)
TEST_MAIN := tests/test.c
TEST_MAIN_OBJ := tests/test.o

# Настройка флагов для разных платформ
ifeq ($(OS), Darwin)
	BREW_PREFIX := $(shell brew --prefix)
    CFLAGS += -I$(BREW_PREFIX)/include
    LDFLAGS := -L$(BREW_PREFIX)/lib -lcheck -lm -lpthread -lsubunit
else
    LDFLAGS := -lcheck -lm -lpthread -lsubunit
endif

# Флаги для покрытия
COVERAGE_FLAGS := -fprofile-arcs -ftest-coverage

###############################################################################
# Основные цели
###############################################################################
.PHONY: all clean rebuild test run_test gcov_report format

all: s21_decimal.a

# Компиляция библиотеки
s21_decimal.a: $(OBJ_FILES)
	ar rcs $@ $^

# Компиляция обычных .c файлов (для библиотеки)
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Компиляция тестовых файлов
$(TEST_MAIN_OBJ): $(TEST_MAIN)
	$(CC) $(CFLAGS) $(COVERAGE_FLAGS) -c $< -o $@

# Сборка и запуск тестов
test: CFLAGS += $(COVERAGE_FLAGS)
test: LDFLAGS += $(COVERAGE_FLAGS)
test: s21_decimal.a $(TEST_OBJ_FILES) $(TEST_MAIN_OBJ)
	$(CC) $(CFLAGS) $(COVERAGE_FLAGS) $(TEST_OBJ_FILES) $(TEST_MAIN_OBJ) s21_decimal.a -o $@ $(LDFLAGS)
	@echo "Запуск тестов..."
	./$@

# Отчёт о покрытии
gcov_report: test
	@echo "Генерация отчёта по покрытию..."
	@mkdir -p $(COV_DIR)
	lcov --capture --directory . --output-file $(COV_DIR)/coverage.info --ignore-errors source
	genhtml $(COV_DIR)/coverage.info --output-directory $(COV_DIR)/html
	@echo "Отчёт создан в директории $(COV_DIR)/html"

# Форматирование кода
format:
	@echo "Форматирование кода..."
	cp ../materials/linters/.clang-format .clang-format
	clang-format -n */*.c */*.h
	rm .clang-format

# Очистка
clean:
	rm -rf *.a *.o test \
		$(SRC_DIR)/**/*.o \
		$(SRC_DIR)/**/*.gcda \
		$(SRC_DIR)/**/*.gcno \
		*.gcda *.gcno *.info *.profraw \
		$(COV_DIR)
	@echo "Очистка завершена."

# Пересборка проекта
rebuild: clean all
