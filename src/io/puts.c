#include <stdio.h>
#include <internal/syscall.h>
#include <internal/io.h>
#include <errno.h>

int puts(const char *str)
{
    // write the string character by character to the standard output
    while (*str != '\0') {
        write(1, str, 1);
        str++;
    }
    write(1, "\n", 1); // write a newline character at the end

    return 0;
}
