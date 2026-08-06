CC = cc
CFLAGS = -Wall -Wextra -Werror -std=c11 -Iinclude
TARGET = portal-config
SOURCES = src/main.c src/config.c

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean
