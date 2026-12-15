app: main.o accesso.o
	gcc -o importi main.o accesso.o

main.o: main.c accesso.h
	gcc -c main.c

accesso.o: accesso.c accesso.h
	gcc -c accesso.c