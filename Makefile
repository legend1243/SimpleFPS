CC = gcc

SDL_DIR = SDL3

SRC = 	src/render.c \
		src/testbench.c

OUT = build/SimpleFPS.exe

CFLAGS = -O3 -Wall -Wextra \
         -I$(SDL_DIR)/include

LDFLAGS = -L$(SDL_DIR)/lib -lSDL3

all: $(OUT)

$(OUT): $(SRC)
	mkdir -p build
	$(CC) $(SRC) -o $@ $(CFLAGS) $(LDFLAGS)
	cp $(SDL_DIR)/bin/SDL3.dll build/

clean:
	rm -rf build

run:
	./$(OUT)

.PHONY: all clean
