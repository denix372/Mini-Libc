// SPDX-License-Identifier: BSD-3-Clause

#include <errno.h>
#include <internal/io.h>
#include <internal/syscall.h>
#include <internal/types.h>
#include <stdlib.h>

// am adaugat time.h
#include <time.h>

unsigned int sleep(unsigned int seconds)
{
	struct timespec req = { seconds, 0 };
	struct timespec rem = { 0, 0 };
	nanosleep(&req, &rem);
	return 0;
}
