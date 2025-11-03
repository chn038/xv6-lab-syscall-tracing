#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(int argc, char **argv) {
    if (argc < 2) {
        fprintf(2, "At least two arguments required\n");
        exit(-1);
    }
    int pid = fork();

    if (pid == 0) {
        exec(argv[1], &argv[1]);
    } else {
        trace(pid);
        wait(&pid);
    }
    exit(0);
}
