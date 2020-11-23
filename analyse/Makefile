CFLAGS=-g

all: analyse

analyse: analyse.o
	$(CC) $(CFLAGS) -o analyse analyse.o $(LIBS)

test:
	./analyse ../Roadmap-themerc.md
	./analyse ../Roadmap-rcxml.md
	./analyse ../Roadmap-actions.md

clean:
	@rm -f analyse *.o
