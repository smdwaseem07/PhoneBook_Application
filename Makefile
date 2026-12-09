phonebook: main.o create.o print.o delete.o find.o edit.o save.o syncfile.o
	gcc main.o create.o print.o delete.o find.o edit.o save.o syncfile.o -o phonebook
main.o: main.c phonebook.h
	gcc -c main.c
create.o: create.c phonebook.h
	gcc -c create.c
print.o: print.c phonebook.h
	gcc -c print.c
delete.o: delete.c phonebook.h
	gcc -c delete.c
find.o: find.c phonebook.h
	gcc -c find.c
edit.o: edit.c phonebook.h
	gcc -c edit.c
save.o: save.c phonebook.h
	gcc -c save.c
syncfile.o: syncfile.c phonebook.h
	gcc -c syncfile.c
clean:
	rm -f *.o phonebook
