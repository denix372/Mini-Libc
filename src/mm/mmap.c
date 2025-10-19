// SPDX-License-Identifier: BSD-3-Clause

#include <errno.h>
#include <internal/syscall.h>
#include <sys/mman.h>

void* mmap(void* addr, size_t length, int prot, int flags, int fd, off_t offset)
{
	/* TODO: Implement mmap(). */
	long res = syscall(__NR_mmap, addr, length, prot, flags, fd, offset);
	if (res < 0) {
		errno = -res;
		return MAP_FAILED;
	}
	return (void*)res;
}

void* mremap(void* old_address, size_t old_size, size_t new_size, int flags)
{
	/* TODO: Implement mremap(). */
	long res = syscall(__NR_mremap, old_address, old_size, new_size, flags);
	if (res < 0) {
		errno = -res;
		return MAP_FAILED;
	}
	return (void*)res;
}

int munmap(void* addr, size_t length)
{
	/* TODO: Implement munmap(). */
	long res = syscall(__NR_munmap, addr, length);
	if (res < 0) {
		errno = -res;
		return -1;
	}
	return res;
}
