project: even_or_odd.o even_or_odd_main.o
	gcc even_or_odd.o even_or_odd_main.o -o EVEN_ODD
even_or_odd_main.o: even_or_odd_main.c even_or_odd.h
	gcc -c even_or_odd_main.c
even_or_odd.c: even_or_odd_main.c even_or_odd.h
	gcc -c even_or_odd.
clean:
	rm -f *.o EVEN_ODD
