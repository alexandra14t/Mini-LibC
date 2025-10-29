// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <fcntl.h>
#include <errno.h>

int stat(const char *restrict path, struct stat *restrict buf)
{
	/* TODO: Implement stat(). */

	// make syscall
	int result = syscall(__NR_stat, path, buf);
	if (result >= 0) {
		return result;
	}

	errno = -result;
	return -1;
}
