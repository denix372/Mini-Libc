// SPDX-License-Identifier: BSD-3-Clause

#include <errno.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

void puts(const char *msg) // NOLINT
{
	/* TODO: Implement close(). */
	long ret = syscall(__NR_write, 1, msg, strlen(msg));
	if (ret < 0)
		errno = -ret;

	// write the newline
	ret = syscall(__NR_write, 1, "\n", 1);
	if (ret < 0)
		errno = -ret;
}
