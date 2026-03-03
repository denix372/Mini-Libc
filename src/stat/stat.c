// SPDX-License-Identifier: BSD-3-Clause

#include <errno.h>
#include <fcntl.h>
#include <internal/syscall.h>
#include <sys/stat.h>

// informatii preluate de aici https://man7.org/linux/man-pages/man2/stat.2.html
int stat(const char* restrict path, struct stat* restrict buf)
{
	/* TODO: Implement stat(). */
	int ret = syscall(__NR_stat, path, buf);

	if (ret < 0) {
		errno = -ret;
		ret = -1;
	}
	return ret;
}
