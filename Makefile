cc := gcc
flags := -fsanitize=address -o0
output_dir := build

.PHONY: clean run

all: main

main: main.c
	$(cc) $(flags) main.c -o main

clean:
	rm -rf $(output_dir)/*
	rm main