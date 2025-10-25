output: main.o add.o multiply.o power.o factorial.o
	gcc -o output main.o add.o multiply.o power.o factorial.o

main.o: main.c add.h multiply.h power.h factorial.h
	gcc -c main.c

add.o: add.c add.h
	gcc -c add.c

multiply.o: multiply.c multiply.h
	gcc -c multiply.c

power.o: power.c power.h
	gcc -c power.c

factorial.o: factorial.c factorial.h
	gcc -c factorial.c

clean:
	rm -f main.o add.o multiply.o power.o factorial.o output

