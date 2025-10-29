#include <stdio.h>
#include <internal/syscall.h>
#include <internal/io.h>
#include <errno.h>

int puts(const char *str)
{
    while (*str != '\0') {
        write(1, str, 1);
        str++;
    }
    write(1, "\n", 1);
    return 0;
}
