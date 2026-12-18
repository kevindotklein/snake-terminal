CC		:= gcc
CFLAGS	:= -Wall -Wextra -Wpedantic -MMD -MP

SRCS	:= $(wildcard *.c)
OBJS	:= $(SRCS:.c=.o)
DEPS	:= $(OBJS:.o=.d)
TARGET	:= snake-terminal

.PHONY: clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

-include $(DEPS)

clean:
	rm -rf $(OBJS) $(DEPS) $(TARGET)
