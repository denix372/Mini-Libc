// SPDX-License-Identifier: BSD-3-Clause

#include <fcntl.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <errno.h>

int open(const char *filename, int flags, ...)
{
	// facem syscall pentru open cu argumentele date, am pus 0 unde nu trebuie
	// parametri, un exemplu este luat din fusierul read_write.c din io/
	int res = syscall(__NR_open, filename, flags, 0, 0, 0, 0);

	if (res < 0) {
		errno = -res;
		res = -1;
	}

	return res;
}
