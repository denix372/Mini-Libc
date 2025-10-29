// SPDX-License-Identifier: BSD-3-Clause

#include <errno.h>
#include <internal/syscall.h>
#include <stdarg.h>
#include <unistd.h>

int close(int fd)
{
	// analog cu functie open, facem acelasi syscall cu parametrii dati
	long ret = syscall(__NR_close, fd, 0, 0, 0, 0, 0);

	if (ret < 0) {
		errno = -ret;
		ret = -1;
	}
	return ret;
}
