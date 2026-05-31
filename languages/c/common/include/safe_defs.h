#ifndef SAFE_DEFS_H
#define SAFE_DEFS_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

typedef enum {
    SAFE_OK = 0,
    SAFE_ERR_NULL_PTR,
    SAFE_ERR_INVALID_ARG,
    SAFE_ERR_OUT_OF_RANGE,
    SAFE_ERR_FULL,
    SAFE_ERR_EMPTY,
    SAFE_ERR_UNKNOWN
} SafeResult;

#endif
