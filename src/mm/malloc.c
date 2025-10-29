// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>


void *malloc(size_t size)
{
	void *res = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS , -1, 0);
	if (res == MAP_FAILED)
		return NULL;
	mem_list_add(res, size);
	return res;
}

void *calloc(size_t nmemb, size_t size)
{
	void *res = malloc(size);
	memset(res, nmemb, size);
	return res;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (ptr != NULL) {
		struct mem_list *mem = mem_list_find(ptr);
		if(mem){
			munmap(ptr, mem->len);
			mem_list_del(ptr);
		}
	}
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	void *res = malloc(size);
	if(res == MAP_FAILED)
		return NULL;
	memcpy(res, ptr, size);
	free(ptr);
	return res;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	void *res = malloc(size * nmemb);
	if(res == MAP_FAILED)
		return NULL;
	memcpy(res, ptr, size * nmemb);
	free(ptr);
	return res;
}
