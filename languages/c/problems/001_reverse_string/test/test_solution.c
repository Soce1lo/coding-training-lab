#include <stdio.h>
#include <string.h>
#include "test_common.h"
#include "solution.h"

static int test_reverse_empty_string(void) {
    char str[] = "";
    SafeResult result = reverse_string(str, 0);
    TEST_ASSERT_EQ(result, SAFE_OK);
    TEST_ASSERT_EQ((int)strlen(str), 0);
    return 0;
}

static int test_reverse_single_char(void) {
    char str[] = "a";
    SafeResult result = reverse_string(str, 1);
    TEST_ASSERT_EQ(result, SAFE_OK);
    TEST_ASSERT_EQ(str[0], 'a');
    return 0;
}

static int test_reverse_even_length(void) {
    char str[] = "abcd";
    SafeResult result = reverse_string(str, 4);
    TEST_ASSERT_EQ(result, SAFE_OK);
    TEST_ASSERT_EQ(strcmp(str, "dcba"), 0);
    return 0;
}

static int test_reverse_odd_length(void) {
    char str[] = "abcde";
    SafeResult result = reverse_string(str, 5);
    TEST_ASSERT_EQ(result, SAFE_OK);
    TEST_ASSERT_EQ(strcmp(str, "edcba"), 0);
    return 0;
}

static int test_reverse_null_ptr(void) {
    SafeResult result = reverse_string(NULL, 0);
    TEST_ASSERT_EQ(result, SAFE_ERR_NULL_PTR);
    return 0;
}

int main(void) {
    int failed = 0;

    printf("=== 001 reverse_string Tests ===\n");

    RUN_TEST(test_reverse_null_ptr);
    RUN_TEST(test_reverse_empty_string);
    RUN_TEST(test_reverse_single_char);
    RUN_TEST(test_reverse_even_length);
    RUN_TEST(test_reverse_odd_length);

    if (failed) {
        printf("\nSome tests FAILED.\n");
        return 1;
    }

    printf("\nAll tests PASSED.\n");
    return 0;
}
