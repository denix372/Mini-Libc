// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

int ftruncate(int fd, off_t length)
{
	/* TODO: Implement ftruncate(). */
	long ret = syscall(__NR_ftruncate, fd, length, 0, 0, 0, 0, 0);

    if (ret < 0) {
        errno = -ret;
        ret = -1;
        return ret;
    }
    return 0;
}
