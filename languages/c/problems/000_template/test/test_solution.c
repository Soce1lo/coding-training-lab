#include <stdio.h>
#include "test_common.h"
#include "solution.h"

static int test_example(void) {
    /* TODO: Add test cases */
    TEST_ASSERT_TRUE(1);  /* Placeholder - always passes */
    return 0;
}

int main(void) {
    int failed = 0;

    printf("=== {{PROBLEM_ID}} {{PROBLEM_NAME}} Tests ===\n");

    RUN_TEST(test_example);

    if (failed) {
        printf("\nSome tests FAILED.\n");
        return 1;
    }

    printf("\nAll tests PASSED.\n");
    return 0;
}
