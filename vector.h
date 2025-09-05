#include <stddef.h>

// structure for vector
struct vector {
    void *data;
    size_t item_size;
    size_t size;     // number of elements
    size_t capacity; // capacity for vector
};

// error codes
typedef enum {
    OK = 0,         // success
    ERROR = -1,     // generic error
    MEMOUT = -2,    // out of memory
    OVERRANGE = -3, // overflow/out of range
    INVAl = -4,     // invalid value
} error_codes;

// item_size -- size of an item
// capacity --
struct vector *vector_new(size_t item_size, size_t capacity);

// v -- pointer to vector
// destroy v to free the associated memory
void vector_delete(struct vector *v);

// i -- index
// returning a pointer to `i` element in v
void *vector_pos(struct vector *v, size_t i);

// return size in number of elements
size_t vector_size(const struct vector *v);

// insert a single element (data) at the end of v
// if data == NULL the pushed element isn't initialized
int vector_push_back(struct vector *v, const void *data);

// remove last element of v
int vector_pop_back(struct vector *v);

