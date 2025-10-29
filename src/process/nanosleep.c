// SPDX-License-Identifier: BSD-3-Clause

#include <internal/io.h>
#include <internal/syscall.h>
#include <internal/types.h>
#include <errno.h>
#include <stdlib.h>

int nanosleep(const struct timespec *duration, struct timespec *rem)
{
    long ret = syscall(__NR_nanosleep, duration, rem);

    if (ret < 0) {
        errno = -ret;
        return -1;
    }
    return 0;
}
