// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int close(int fd)
{
	/* TODO: Implement close(). */
	long ret = syscall(3, fd, 0, 0, 0, 0, 0);

    if (ret < 0) {
        errno = -ret;     // set errno from negative return
        return -1;
    }
    return ret;  
}
