#define _POSIX_C_SOURCE 200809L
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int nr_cat_a_items;
static int nr_complete_items;
static bool arg_print_stats;
static bool arg_filter_incomplete_cat_a;

void
print_without_first_column(char *line)
{
	if (line[0] == '|') {
		printf("%s\n", line + 6);
	} else {
		printf("%s\n", line);
	}
}

void
process_line(char *line)
{
	static bool in_table;

	if (!line) {
		return;
	}

	if (!strncmp(line, "|  A", 4)) {
		++nr_cat_a_items;
	}
	if (strstr(line, "complete")) {
		++nr_complete_items;
	}
	if (arg_filter_incomplete_cat_a) {
		if (!in_table) {
			print_without_first_column(line);
		} else {
			if (!strncmp(line, "|  A", 4) && !strstr(line, "complete")) {
				print_without_first_column(line);
			}
		}
	}
	if (!strncmp(line, "| --- |", 7)) {
		in_table = true;
	}
}

int
main(int argc, char *argv[])
{
	if (argc != 2) {
		fprintf(stderr, "Usage: %s < input\n", argv[0]);
		exit(EXIT_FAILURE);
	}
	for (int i = 1; i < argc ; ++i) {
		if (!strcmp(argv[i], "--stats")) {
			arg_print_stats = true;
		} else if (!strcmp(argv[i], "--filter-incomplete-cat-a")) {
			arg_filter_incomplete_cat_a = true;
		}
	}

	char *line = NULL;
	size_t len = 0;
	while ((getline(&line, &len, stdin) != -1)) {
		char *p = strrchr(line, '\n');
		if (p) {
			*p = '\0';
		}
		process_line(line);
	}
	free(line);

	if (arg_print_stats) {
		printf("%d/%d\n", nr_complete_items, nr_cat_a_items);
	}
}
