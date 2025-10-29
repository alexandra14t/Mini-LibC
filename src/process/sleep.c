#include <unistd.h>
#include <internal/syscall.h>
#include <time.h>
#include <errno.h>

unsigned int sleep(unsigned int seconds)
{

    struct timespec req;
    req.tv_sec = seconds;
    req.tv_nsec = 0;

    // call nanosleep
    if (nanosleep(&req, &req) != 0) {
        return req.tv_sec;
    }

    return 0;
}
