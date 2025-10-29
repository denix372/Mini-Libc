// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char* strcpy(char* destination, const char* source)
{
	/* TODO: Implement strcpy(). */
	char* d;

	for (d = destination; *source != '\0'; source++, d++)
		*d = *source;

	// punem si NULL pe ultima pozitie
	*d = *source;

	return destination;
}

char* strncpy(char* destination, const char* source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char* d = destination;

	for (unsigned long int i = 0; *source != '\0' && i < len;
		 source++, d++, i++)
		*d = *source;
	// punem si NULL pe ultima pozitie
	*d = *source;

	return destination;
}

char* strcat(char* destination, const char* source)
{
	char* d = destination;
	while (*d)
		d++;
	for (; *source != '\0'; source++, d++)
		*d = *source;

	// punem si NULL pe ultima pozitie
	*d = *source;

	return destination;
}

char* strncat(char* destination, const char* source, size_t len)
{
	char* d = destination;
	while (*d)
		d++;
	for (unsigned long int i = 0; *source != '\0' && i < len;
		 source++, d++, i++)
		*d = *source;

	// punem si NULL pe ultima pozitie
	*d = '\0';
	return destination;
}

int strcmp(const char* str1, const char* str2)
{
	/* TODO: Implement strcmp(). */
	for (; *str1 && *str2; str1++, str2++) {
		if (*str1 > *str2)
			return 1;
		else if (*str1 < *str2)
			return -1;
	}
	if (*str1 > *str2)
		return 1;
	else if (*str1 < *str2)
		return -1;

	return 0;
}

int strncmp(const char* str1, const char* str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	for (unsigned long int i = 0; *str1 && *str2 && i < len;
		 str1++, str2++, i++) {
		if (*str1 > *str2)
			return 1;
		else if (*str1 < *str2)
			return -1;
	}
	return 0;
}

size_t strlen(const char* str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char* strchr(const char* str, int c)
{
	/* TODO: Implement strchr(). */
	for (int i = 0; *str; str++, i++) {
		if (*str == c)
			return (char*)str;
	}
	return NULL;
}

char* strrchr(const char* str, int c)
{
	char* d = (char*)str;
	int cnt = 0;

	// contorizam lungimea
	while (*d) {
		d++;
		cnt++;
	}

	// facem o parcurgere inversa pentru a returna ultima aparitie a lui c
	for (int i = 0; i < cnt; i++) {
		if (*(str + cnt - i - 1) == (char)c)
			return (char*)(str + cnt - i - 1);
	}

	return NULL;
}

char* strstr(const char* haystack, const char* needle)
{
	/* TODO: Implement strstr(). */
	int cnt = 0;
	char* d = (char*)needle;

	// contorizam lungimea lui needle (sirului de cautat)
	while (*d) {
		cnt++;
		d++;
	}

	// parcurgerm haystack (sirul in care cautam)
	for (; *haystack; haystack++) {
		char* h = (char*)haystack;
		char* n = (char*)needle;
		int ok = 1;
		for (int i = 0; i < cnt && *h; i++, h++, n++) {
			if (*h != *n)
				ok = 0;
		}
		//daca gasim prima apartitie, o returnam imediat
		if (ok == 1)
			return (char*)haystack;
	}
	return NULL;
}

char* strrstr(const char* haystack, const char* needle)
{
	/* TODO: Implement strrstr(). */
	int nlen = 0, hlen = 0;
	char* d = (char*)needle;

	// analog , dar acum contorizam lungimile ambelor siruri
	while (*d) {
		nlen++;
		d++;
	}

	d = (char*)haystack;
	while (*d) {
		hlen++;
		d++;
	}

	for (int i = hlen - nlen; i >= 0; i--) {
		char* h = (char*)(haystack + i);
		char* n = (char*)needle;
		int ok = 1;

		for (int j = 0; j < nlen; j++) {
			if (*(h + j) != *(n + j)) {
				ok = 0;
				break;
			}
		}
		// returnam ultima aparitie imediat dupa ce o gasim
		if (ok == 1)
			return (char*)(haystack + i);
	}
	return NULL;
}

// functie preluata din laboratoarele de PCLP2
// Daca sirurile nu se suprapun, copiem normal caracter cu caracter
// iar daca se suprapun copiem de la coada la cap
void* memcpy(void* destination, const void* source, size_t num)
{
	/* TODO: Implement memcpy(). */
	if (source < destination && destination < source + num) {
		for (int i = num - 1; i >= 0; i--)
			*((char*)destination + i) = *((char*)source + i);
	} else {
		for (size_t i = 0; i < num; i++)
			*((char*)destination + i) = *((char*)source + i);
	}
	return destination;
}

// analog functiei memcpy
void* memmove(void* destination, const void* source, size_t num)
{
	/* TODO: Implement memmove(). */
	if (source < destination && destination < source + num) {
		for (int i = num - 1; i >= 0; i--)
			*((char*)destination + i) = *((char*)source + i);
	} else {
		for (size_t i = 0; i < num; i++)
			*((char*)destination + i) = *((char*)source + i);
	}
	return destination;
}

int memcmp(const void* ptr1, const void* ptr2, size_t num)
{
	for (unsigned long int i = 0; *(char*)ptr1 && *(char*)ptr2 && i < num;
		 ptr1++, ptr2++, i++) {
		// facem cast la void* si comparam fiecare caracter
		if (*(char*)ptr1 > *(char*)ptr2)
			return 1;
		else if (*(char*)ptr1 < *(char*)ptr2)
			return -1;
	}
	return 0;
}

void* memset(void* source, int value, size_t num)
{
	// setam caracter cu caracter
	for (unsigned long int i = 0; i < num; i++)
		*((unsigned char*)source + i) = (unsigned char)value;
	return source;
}
