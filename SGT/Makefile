C = gcc
CFLAGS = -Wall -Wextra -Iinclude

SRC = src/main.c \
      src/estudantes.c \
      src/interface.c

ifeq ($(OS),Windows_NT)
	OUT = bin/programa.exe
	RM = del /Q
else
	OUT = bin/programa
	RM = rm -f
endif

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: all
	$(OUT)

clear:
	$(RM) $(OUT)
