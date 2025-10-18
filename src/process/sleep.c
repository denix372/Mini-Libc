// SPDX-License-Identifier: BSD-3-Clause

#include <internal/io.h>
#include <internal/syscall.h>
#include <internal/types.h>
#include <errno.h>
#include <stdlib.h>

unsigned int sleep(unsigned int seconds) 
{
    struct timespec req = {seconds, 0};
    struct timespec rem = {0, 0};
    nanosleep(0);
    long ret = syscall(35, &req, &rem);

    if (ret < 0) {
        errno = -ret;
        return -1;
    }
    return 0;
}
