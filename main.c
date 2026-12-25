#include <errno.h>
#include <gmp.h>
#include <libgen.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Prints the usage information for the program.
 *
 * @param stream The output stream to write the message to.
 * @param progname The name of the program.
 */
static void print_help(FILE *stream, char *progname) {
    fprintf(stream, "usage: %s <limit>\n", basename(progname));
}

/**
 * Prints the first `limit` numbers of the Fibonacci sequence.
 *
 * @param limit The number of Fibonacci values to print.
 */
static void print_sequence(const long limit) {
    mpz_t prev;
    mpz_t next;

    mpz_init_set_ui(prev, 0);
    mpz_init_set_ui(next, 1);

    for (long i = 0; i < limit; i++) {
        gmp_printf("%Zd\n", prev);
        mpz_add(prev, prev, next);
        mpz_swap(prev, next);
    }

    mpz_clear(prev);
    mpz_clear(next);
}

/**
 * Main program entry point.
 *
 * @param argc The number of arguments passed to the program, including the program name.
 * @param argv The array of strings representing the command-line arguments passed to the program.
 * @return EXIT_SUCCESS if the program executes successfully, otherwise EXIT_FAILURE.
 */
int main(const int argc, char *argv[]) {
    if (argc != 2) {
        print_help(stderr, argv[0]);
        
        return EXIT_FAILURE;
    }

    if (strcmp(argv[1], "-h") == 0 || strcmp(argv[1], "--help") == 0) {
        print_help(stdout, argv[0]);
        
        return EXIT_SUCCESS;
    }

    errno = 0;
    char *ptr_limit = NULL;
    const long arg_limit = strtol(argv[1], &ptr_limit, 10);

    if (errno == ERANGE || ptr_limit == argv[1] || *ptr_limit != '\0' || arg_limit < 0) {
        print_help(stderr, argv[0]);
        
        return EXIT_FAILURE;
    }

    print_sequence(arg_limit);

    return EXIT_SUCCESS;
}
