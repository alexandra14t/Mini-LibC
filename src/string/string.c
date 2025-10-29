// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */

	int i = 0;
	for (i = 0; source[i] != '\0'; i++) {
		destination[i] = source[i];
	}

	destination[i] = '\0'; // null-terminate the string

	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */

	int i = 0;
	for (i = 0; i < (int)len && source[i] != '\0'; i++) {
		destination[i] = source[i];
	}

	for (int j = i; j < (int)len; j++) {
		destination[j] = '\0'; // null-terminate the remaining part
	}

	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */

	int dest_len = 0;
	// find the end of the destination string
	while (destination[dest_len] != '\0') {
		dest_len++;
	}

	int i = 0;
	for (i = 0; source[i] != '\0'; i++) {
		destination[dest_len + i] = source[i];
	}

	destination[dest_len + i] = '\0'; // null-terminate the string

	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */

	int dest_len = 0;
	// find the end of the destination string
	while (destination[dest_len] != '\0') {
		dest_len++;
	}

	int i = 0;
	for (i = 0; i < (int)len && source[i] != '\0'; i++) {
		destination[dest_len + i] = source[i];
	}

	destination[dest_len + i] = '\0'; // null-terminate the string

	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */

	for (int i = 0; str1[i] != '\0' || str2[i] != '\0'; i++) {
		if (str1[i] < str2[i]) {
			return -1;
		} else if (str1[i] > str2[i]) {
			return 1;
		}
	}

	return 0;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */

	for (int i = 0; (str1[i] != '\0' || str2[i] != '\0') && i < (int)len; i++) {
		if (str1[i] < str2[i]) {
			return -1;
		} else if (str1[i] > str2[i]) {
			return 1;
		}
	}

	return 0;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */

	for (int i = 0; str[i] != '\0'; i++) {
		if (str[i] == (char)c) {
			return (char *)&str[i]; // return pointer to the first occurence of the character
		}
	}

	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */

	for (int i = strlen(str) - 1; i >= 0; i--) {
		if (str[i] == (char)c) {
			return (char *)&str[i];  // return pointer to the last occurence of the character
		}
	}

	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */

	for (int i = 0; haystack[i] != '\0'; i++) {
		int j = 0;
		for (j = 0; needle[j] != '\0'; j++) {
			if (haystack[i + j] != needle[j]) {
				break;
			}
		}
		if (needle[j] == '\0') {
			return (char *)&haystack[i]; // return pointer to the first occurrence of the substring
		}
	}

	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */

	for (int i = strlen(haystack) - strlen(needle); i >= 0; i--) {
		int j = 0;
		for (j = 0; needle[j] != '\0'; j++) {
			if (haystack[i + j] != needle[j]) {
				break;
			}
		}
		if (needle[j] == '\0') {
			return (char *)&haystack[i]; // return pointer to the last occurrence of the substring
		}
	}

	return NULL;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */

	char *dest = (char *)destination;
	const char *src = (const char *)source;

	for (size_t i = 0; i < num; i++) {
		dest[i] = src[i];
	}

	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */

	char *dest = (char *)destination;
	const char *src = (const char *)source;

	if (dest < src) {
		for (size_t i = 0; i < num; i++) {
			dest[i] = src[i];
		}
	} else if (dest > src) {
		for (size_t i = num; i > 0; i--) {
			dest[i - 1] = src[i - 1];
		}
	}

	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */

	const unsigned char *p1 = (const unsigned char *)ptr1;
	const unsigned char *p2 = (const unsigned char *)ptr2;

	for (size_t i = 0; i < num; i++) {
		if (p1[i] < p2[i]) {
			return -1;
		} else if (p1[i] > p2[i]) {
			return 1;
		}
	}

	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */

	unsigned char *src = (unsigned char *)source;

	for (size_t i = 0; i < num; i++) {
		src[i] = (unsigned char)value;
	}

	return source;
}
