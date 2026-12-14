exe: main.o std_add.o stud_show.o std_del.o stud_mod.o stud_save.o
	gcc main.o  std_add.o stud_show.o std_del.o stud_mod.o  stud_save.o -o student

main.o: main.c header.h
	gcc -c main.c

std_add.o: std_add.c header.h
	gcc -c std_add.c

stud_show.o: stud_show.c header.h
	gcc -c stud_show.c

std_del.o: std_del.c header.h
	gcc -c std_del.c

stud_mod.o:stud_mod.c header.h
	gcc -c stud_mod.c

stud_save.o:stud_save.c header.h
	gcc -c stud_save.c

clear:
	rm -v *.o
