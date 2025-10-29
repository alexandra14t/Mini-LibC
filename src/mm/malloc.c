// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */

	void *memory = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if (memory != MAP_FAILED) {
		mem_list_add(memory, size); // add allocated memory to mem_list
		return memory;
	}

	return NULL;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */

	void *memory = mmap(NULL, nmemb * size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if (memory != MAP_FAILED) {
		memset(memory, 0, nmemb * size); // initialize allocated memory to zero
		mem_list_add(memory, nmemb * size); // add allocated memory to mem_list
		return memory;
	}

	return NULL;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */

	if (!ptr) {
		return;
	}

	struct mem_list *item = mem_list_find(ptr);
	munmap(ptr, item->len); // unmap the memory
	mem_list_del(ptr); // remove from mem_list

	return;
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */

	if (ptr == NULL) {
		return malloc(size);
	}

	if (size == 0) {
		free(ptr);
		return NULL;
	}

	// allocate new memory and copy what was in the old memory
	void *new_ptr = malloc(size);
	if (new_ptr != NULL) {
		memcpy(new_ptr, ptr, size);
		free(ptr);
	}

	return new_ptr;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */

	size_t total_size = nmemb * size;
	void *new_ptr = realloc(ptr, total_size);
	if (new_ptr != NULL) {
		return new_ptr;
	}

	return NULL;
}
