// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int truncate(const char *path, off_t length)
{
	/* TODO: Implement truncate(). */
	long ret = syscall(__NR_truncate, path, length, 0, 0, 0, 0);

    if (ret < 0) {
        errno = -ret;
        ret = -1;
        return ret;
    }
    return 0;
}
