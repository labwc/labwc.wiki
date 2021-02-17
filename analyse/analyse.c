#define _POSIX_C_SOURCE 200809L
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int nr_items;
static int nr_complete;
static int nr_out_of_scope;

void
process_line(char *line)
{
	if (!line) {
		return;
	}

	if (!strncmp(line, "|", 1)) {
		++nr_items;
	}
	if (!strncmp(line, "| complete", 10)) {
		++nr_complete;
	} else if (!strncmp(line, "| out-of-scope", 14)) {
		++nr_out_of_scope;
	}
}

int
main(int argc, char *argv[])
{
	if (argc != 3) {
		fprintf(stderr, "Usage: %s <filename> <description>\n", argv[0]);
		exit(EXIT_FAILURE);
	}

	FILE *stream = fopen(argv[1], "r");
	if (!stream) {
		perror("fopen");
		exit(EXIT_FAILURE);
	}

	char *line = NULL;
	size_t len = 0;
	while ((getline(&line, &len, stream) != -1)) {
		char *p = strrchr(line, '\n');
		if (p) {
			*p = '\0';
		}
		process_line(line);
	}
	free(line);
	fclose(stream);

	/* do not count the first two lines in the table */
	nr_items -= 2;

	double percentage_complete = 100.0 * nr_complete / (nr_items - nr_out_of_scope);

	printf("| %s | %d | %d | %.0f% |\n", argv[2], nr_items,
	       nr_items - nr_out_of_scope, percentage_complete);
	fprintf(stderr, "nr_complete=%d\n", nr_complete);

}
