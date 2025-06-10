CC=gcc
CFLAGS=-Wall -Werror -Wextra
SRC_DIR=src
BUILD_DIR=build
TARGET=Quest_1
SOURCES=$(SRC_DIR)/s21_string.c $(SRC_DIR)/s21_string_test.c
OBJECTS=$(SOURCES:.c=.o)

all: strlen_tests

strlen_tests: $(OBJECTS)
    @mkdir -p $(BUILD_DIR)
    $(CC) $(CFLAGS) -o $(BUILD_DIR)/$(TARGET) $(OBJECTS)

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.c
    @mkdir -p $(BUILD_DIR)
    $(CC) -c $(CFLAGS) $< -o $@

clean:
    rm -rf $(BUILD_DIR)