#include "vector.h"
#include <stdlib.h>
#include <assert.h>
#include <string.h>

// minimum allocation in bytes
#define MIN_ALLOC (64u)

/*
 * `idk how to do it`
 * increase capacity of 'v' to at least capacity
 * v -- pointer to vector
 *
 * return `0` on success, errcode on error
 * */

static int vector_vinc(struct vector *v, size_t capacity);

struct vector *vector_new(size_t item_size, size_t capacity) {
    // pointer to vector
    struct vector *v;

    if (capacity == 0) { capacity = 1; }

    if (item_size == 0) { return NULL; }

    // allocating memory
    v = (struct vector *) malloc(sizeof *v);

    if (v == NULL) { return NULL; }

    // Minimum capacity is MIN_ALLOC (for bytes) or 1 (element)
    if (capacity * item_size < MIN_ALLOC) {
        capacity = (MIN_ALLOC + (item_size - 1)) / item_size;
    }

    v->data = malloc(capacity * item_size);

    if (v->data == NULL) {
        free(v);
        return NULL;
    }

    v->item_size = item_size;
    v->size = 0;
    v->capacity = capacity;

    return v;
}


