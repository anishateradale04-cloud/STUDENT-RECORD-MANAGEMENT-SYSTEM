# Single line comment

# Target: provide all dependency object files (.o)
student: stud_main.o stud_add.o stud_show.o stud_del.o stud_mod.o stud_save.o stud_sort.o stud_delall.o stud_rev.o
	cc stud_main.o stud_add.o stud_show.o stud_del.o stud_mod.o stud_save.o stud_sort.o stud_delall.o stud_rev.o -o student

# Individual object file dependencies

stud_main.o: stud_main.c student.h
	cc -c stud_main.c

stud_add.o: stud_add.c student.h
	cc -c stud_add.c

stud_show.o: stud_show.c student.h
	cc -c stud_show.c

stud_del.o: stud_del.c student.h
	cc -c stud_del.c

stud_mod.o: stud_mod.c student.h
	cc -c stud_mod.c

stud_save.o: stud_save.c student.h
	cc -c stud_save.c

stud_sort.o: stud_sort.c student.h
	cc -c stud_sort.c

stud_delall.o: stud_delall.c student.h
	cc -c stud_delall.c

stud_rev.o: stud_rev.c student.h
	cc -c stud_rev.c

# To remove object files
clean:
	@echo "Cleaning up..."
	@rm -f *.o student
