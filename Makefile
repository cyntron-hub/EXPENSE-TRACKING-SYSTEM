CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -O2 -Iinclude
LDLIBS = -lm
SOURCES = $(wildcard src/*.c)
TARGET = expense-tracker

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCES) include/expense-tracker.h
	$(CC) $(CFLAGS) $(SOURCES) $(LDLIBS) -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe
