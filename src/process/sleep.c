// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

// am adaugat time.h
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
	struct timespec req = { seconds, 0 };
	struct timespec rem = { 0, 0 };
	nanosleep(&req, &rem);
	return 0;
}
