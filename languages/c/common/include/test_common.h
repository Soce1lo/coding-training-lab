#ifndef TEST_COMMON_H
#define TEST_COMMON_H

#include <stdio.h>
#include <stdlib.h>

#define TEST_ASSERT_TRUE(expr)                                      \
    do {                                                            \
        if (!(expr)) {                                              \
            printf("ASSERT FAILED: %s:%d: %s\n", __FILE__, __LINE__, #expr); \
            return 1;                                               \
        }                                                           \
    } while (0)

#define TEST_ASSERT_EQ(a, b)                                        \
    do {                                                            \
        if ((a) != (b)) {                                           \
            printf("ASSERT FAILED: %s:%d: expected %d, got %d\n",   \
                   __FILE__, __LINE__, (int)(b), (int)(a));         \
            return 1;                                               \
        }                                                           \
    } while (0)

#define TEST_ASSERT_NULL(ptr)                                       \
    do {                                                            \
        if ((ptr) != NULL) {                                        \
            printf("ASSERT FAILED: %s:%d: expected NULL\n",         \
                   __FILE__, __LINE__);                             \
            return 1;                                               \
        }                                                           \
    } while (0)

#define TEST_ASSERT_NOT_NULL(ptr)                                   \
    do {                                                            \
        if ((ptr) == NULL) {                                        \
            printf("ASSERT FAILED: %s:%d: expected non-NULL\n",     \
                   __FILE__, __LINE__);                             \
            return 1;                                               \
        }                                                           \
    } while (0)

#define RUN_TEST(func)                                              \
    do {                                                            \
        printf("  Running %s... ", #func);                          \
        if (func() == 0) {                                          \
            printf("PASSED\n");                                     \
        } else {                                                    \
            printf("FAILED\n");                                     \
            return 1;                                               \
        }                                                           \
    } while (0)

#endif
