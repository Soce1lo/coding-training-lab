#include <stdio.h>
#include "solution.h"

int main(void) {
    printf("001 reverse_string\n");
    printf("Category: string\n\n");

    /* Demonstrate reverse_string */
    char test1[] = "hello";
    printf("Before: \"%s\"\n", test1);
    reverse_string(test1, 5);
    printf("After:  \"%s\"\n\n", test1);

    char test2[] = "ab";
    printf("Before: \"%s\"\n", test2);
    reverse_string(test2, 2);
    printf("After:  \"%s\"\n", test2);

    return 0;
}
