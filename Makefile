CC=gcc

SRC=src/*.c

OUT=output

all:
		$(CC) $(SRC) -o $(OUT)

run:
	./$(OUT)

clean:
	rm -f $(OUT)