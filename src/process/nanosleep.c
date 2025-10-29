// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

// https://man7.org/linux/man-pages/man2/nanosleep.2.html
int nanosleep(const struct timespec *duration, struct timespec *rem)
{
    long ret = syscall(__NR_nanosleep, duration, rem, 0, 0, 0);

    if (ret < 0) {
        errno = -ret;
        ret = -1;
        return ret;
    }
    return 0;
}
