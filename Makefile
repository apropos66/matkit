

main:
	gcc -o matrices main.c mat.c

run:main
	./matrices


hot:
	ls *.c | entr -c make run
