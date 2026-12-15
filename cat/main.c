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

    for(int i = 1; i < argc; i++) {
        int fd = open(argv[i], O_RDONLY);

        printf("--- FAJL: %s --- \n", argv[i]);
        if(fd == -1) {
            fprintf(stderr, "Neuspjesno otvaranje fajla %s : %s \n", argv[i], strerror(errno));
            continue;
        }

        char buffer[4096];
        int count = read(fd, buffer, 4096);

        if(count < 0) {
            fprintf(stderr, "Neuspjesno citanje fajla %s : %s \n", argv[i], strerror(errno));
            continue;
        } else if (count == 0) {
            printf("Fajl %s je prazan. \n", argv[i]);
            continue;
        }

        while(count > 0) {
            write(1, buffer, count);
            count = read(fd, buffer, 4096);
        }

        printf("\n");

    }
}