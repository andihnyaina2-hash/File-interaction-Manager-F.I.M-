CC = gcc
CFLAGS = -Wall -Wextra

fim : copy.o create.o delete.o main.o move.o 
	$(CC) copy.o create.o delete.o main.o move.o -o fim 
 
move.o : include/move.h include/copy.h 
	$(CC) $(CFLAGS) -c src/move.c
	
main.o : include/create.h include/copy.h include/delete.h include/move.h
	$(CC) $(CFLAGS) -c src/main.c

delete.o : include/delete.h include/copy.h include/move.h
	$(CC) $(CFLAGS) -c src/delete.c
	
create.o : include/create.h
	$(CC) $(CFLAGS) -c src/create.c

copy.o : include/copy.h
	$(CC) $(CFLAGS) -c src/copy.c

clean :
	rm -f *.o fim

.PHONY = clean
