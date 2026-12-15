#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <errno.h>

int main(int argc, char* argv[]) {
    
    if (argc < 2) {
        printf("Nedovoljno argumenata \n");
        exit(1);
    }

    for (int i = 1; i < argc; i++) {
        const char *out;

        if (argv[i][0] == '$') {
            out = getenv(argv[i] + 1);
            if (out == NULL) {
                out = "";     
            }           
        } else {
            out = argv[i];
        }

        write(1, out, strlen(out));
        if (i < argc - 1) {
            write(1, " ", 1);
        }
    }
    write(1, "\n", 1);
}