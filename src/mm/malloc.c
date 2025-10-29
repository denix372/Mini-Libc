// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>


void *malloc(size_t size)
{
	if(size == 0)
		return NULL;

	// folosim mmap pentru a aloca memorie de la SO cu permisiunile date
	void *res = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS , -1, 0);
	if (res == NULL){
		return res;
	}

	// adaugam blocul de memorie in lista interna mem_list
	// pentru alocarile viitoare
	mem_list_add(res, size);
	return (void *)res;
}

void *calloc(size_t nmemb, size_t size)
{
	void *res = malloc(size);

	// folosim functia memset pentru a seta bitii cu valoarea ceruta
	memset(res, nmemb, size);
	return (void *)res;
}

void free(void *ptr)
{
	if (ptr != NULL) {
		// cautam blocul de memorie dorit
		struct mem_list *mem = mem_list_find(ptr);

		//daca am gasit blocul de memorie
		if(mem){
			//dezalocam memoria inapoi la SO
			munmap(ptr, mem->len);
			mem_list_del(ptr);
		}
	}
}

void *realloc(void *ptr, size_t size)
{
	void *res = malloc(size);
	if (res == NULL){
		return res;
	}

	// alocam memoria dorita si copiem ce era inainte
	// intr-un nou block de memorie
	memcpy(res, ptr, size);
	free(ptr);
	return (void *)res;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	void *res = malloc(size * nmemb);
	if (res == NULL){
		return res;
	}

	// analog functiei realloc
	memcpy(res, ptr, size * nmemb);
	free(ptr);
	return (void *)res;
}
