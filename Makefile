# This is a Makefile for program 1
# each section lists the "target" to be made, the dependencies and
# on the next line, indented by a tab, the command to make the target
#

hwque: hwque.o queue.o
	gcc -std=c18 -o hwque hwque.o queue.o
	
hwque.o: hwque.c queue.h
	gcc -std=c18 -c hwque.c
	
queue.o: queue.c queue.h
	gcc -std=c18 -c queue.c

clean:
	rm *.o hwque
