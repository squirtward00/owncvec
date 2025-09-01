#include <stddef.h>

// structure for vector
struct vector {
    void *data;
    size_t obj_size;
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


