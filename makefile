ch:front.o add.o save.o show.o sort.o del_all.o reverse.o del.o modify.o print.o
	cc front.c add.c save.c show.c sort.c del_all.c reverse.c del.c modify.c print.c -o ch
front.o:front.c
	cc -c front.c
add.o:add.c
	cc -c add.c
save.o:save.c
	cc -c save.c
show.o:show.c
	cc -c show.c
sort.o:sort.c
	cc -c sort.c
dell_all.o:del_all.c
	cc -c del_all.c
reverse.o:reverse.c		
	cc -c reverse.c
del.o:del.c
	cc -c del.c
modify.o:modify.c
	cc -c modify.c
print.o:print.c
	cc -c print.c
