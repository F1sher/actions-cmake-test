#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <setjmp.h>
#include <cmocka.h>

#include "sqr.h"

static void test_sqr_integers(void **state)
{
    (void)state;
    assert_int_equal(sqr(0), 0);
    assert_int_equal(sqr(5), 25);
    assert_int_equal(sqr(-4), 16);
}

static void test_sqr_fraction(void **state)
{
    (void)state;
    assert_double_equal(sqr(1.5), 2.25, 1e-12);
}

static void test_sqr_precedence(void **state)
{
    (void)state;
    assert_int_equal(sqr(2 + 3), 25);
    assert_int_equal(36 / sqr(3), 4);
}

int main(void)
{
    const struct CMUnitTest tests[] = {
        cmocka_unit_test(test_sqr_integers),
        cmocka_unit_test(test_sqr_fraction),
        cmocka_unit_test(test_sqr_precedence),
    };
    return cmocka_run_group_tests(tests, NULL, NULL);
}
