CFLAGS=-g

all: analyse

analyse: analyse.o
	$(CC) $(CFLAGS) -o analyse analyse.o $(LIBS)

test:
	@./analyse --stats < ../Acceptance-criteria.md
	@./analyse --filter-incomplete-cat-a < ../Acceptance-criteria.md > AC-incomplete-cat-A.md

clean:
	@rm -f analyse *.o
