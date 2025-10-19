// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

/*
nsigned long os_strlen(const char *s)
{
				unsigned long len;

				for (len = 0; *s != '\0'; s++, len++) { }

				return len;
}

char *os_strcpy(char *dest, const char *src)
{
				char *d;

				for (d = dest; *src != '\0'; src++, d++)
								*d = *src;
				*d = *src;

				return dest;
}

char *os_strcat(char *dest, const char *src)
{
				char *d = dest;
				while(*d)
								d++;
				for (; *src != '\0'; src++, d++)
								*d = *src;

				*d = *src;

				return dest;
}
*/
char* strcpy(char* destination, const char* source)
{
	/* TODO: Implement strcpy(). */
	char* d;

	for (d = destination; *source != '\0'; source++, d++)
		*d = *source;
	/* Also place NUL byte. */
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
	/* Also place NUL byte. */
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

	/* Also place NUL byte. */
	*d = '\0';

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

	/* Also place NUL byte. */
	//*d = *source;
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

	while (*d) {
		d++;
		cnt++;
	}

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
	while (*d) {
		cnt++;
		d++;
	}

	for (; *haystack; haystack++) {
		char* h = (char*)haystack;
		char* n = (char*)needle;
		int ok = 1;
		for (int i = 0; i < cnt && *h; i++, h++, n++) {
			if (*h != *n)
				ok = 0;
		}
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
		if (ok == 1)
			return (char*)(haystack + i);
	}
	return NULL;
}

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

/*
void *my_memcpy(void *dest, const void *src, size_t n) {
				if (src < dest && dest < src + n) {
								for (int i = n - 1; i >= 0; i--)
												*((char *)dest + i) = *((char
*)src + i); } else { for (size_t i = 0; i < n; i++)
												*((char *)dest + i) = *((char
*)src + i);
				}
				return dest;
}
*/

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
		if (*(char*)ptr1 > *(char*)ptr2)
			return 1;
		else if (*(char*)ptr1 < *(char*)ptr2)
			return -1;
	}
	return 0;
}

void* memset(void* source, int value, size_t num)
{
	for (unsigned long int i = 0; i < num; i++)
		*((unsigned char*)source + i) = (unsigned char)value;
	return source;
}
