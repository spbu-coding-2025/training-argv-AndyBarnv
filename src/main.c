#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void print_row(int start, int finish) {
	for (int i = start; i < finish; ++i) {
                printf("%d ", i);
        }

        printf("%d\n", finish);
}


int main(int argc, char **argv) {
	int lower_bound_found = 0;
       	int upper_bound_found = 0;
	
	int lower_bound = 0;
	int upper_bound = 0;

	for (int i = 0; i < (argc); ++i) {
		if (strncmp(argv[i], "--lower_bound=", 14) == 0) {
			lower_bound = atoi(argv[i] + 14);
			lower_bound_found = 1;	
		} else if (strncmp(argv[i], "--upper_bound=", 14) == 0) {
			upper_bound = atoi(argv[i] + 14);
			upper_bound_found = 1;
		}
	}

	if (!lower_bound_found && !upper_bound_found) {
		fprintf(stderr, "No flags found.\n");
		return 1;
	}

	if (!lower_bound_found) {
		fprintf(stderr, "Flag --lower_bound is missing.\n");
		return 1;
	}

	if (!upper_bound_found) {
                fprintf(stderr, "Flag --upper_bound is missing.\n");
                return 1;
        } 

	if (lower_bound > upper_bound) {
		// printf("%d %d\n", lower_bound, upper_bound);
		fprintf(stderr, "The lower bound is greater than the upper bound.\n");
		return 1;
	}
	
	print_row(lower_bound, upper_bound);

	return 0;
}

