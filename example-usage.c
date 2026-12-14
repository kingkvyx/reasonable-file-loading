/*
    compile with:
        gcc example-usage.c
*/

#define RFL_IMPLEMENTATION
#include "rfl.h"

#include <stdio.h>

int main(void) {

    char* file_contents;
    size_t len = Rfs_load_file("example-file.txt", &file_contents);

    printf("%s\nlength: %lld", file_contents, len);

    return 0;
}