#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>
#include <time.h>

unsigned int nanosleep(const struct timespec *req, struct timespec *rem)
{
    // make syscall
    int result = syscall(__NR_nanosleep, req, rem);
    if (result >= 0) {
        return 0;
    }

    errno = -result;
    return (unsigned int)-1;
}
