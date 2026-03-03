// SPDX-License-Identifier: BSD-3-Clause

#include <errno.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

// antet si informatii luate de aici https://man7.org/linux/man-pages/man3/puts.3.html
int puts(const char *msg) // NOLINT
{
	/* TODO: Implement close(). */
	long ret = syscall(__NR_write, 1, msg, strlen(msg), 0, 0);
	if (ret < 0){
		errno = -ret;
		ret = -1;
		return ret;
	}

	// scriem si newline
	ret = syscall(__NR_write, 1, "\n", 1, 0, 0, 0);
	if (ret < 0){
		errno = -ret;
		ret = -1;
	}
	return ret;
}
