
CC ?= gcc
CFLAGS ?= -Wall -Wextra -O2

TARGET = writer

SRCS = writer.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# Compile .c to .o
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@
# Clean target
clean:
	rm -f $(TARGET) $(OBJS)

# Support cross-compilation
ifdef CROSS_COMPILE
CC := $(CROSS_COMPILE)gcc
endif

.PHONY: all clean
