#include "main.h"
#include "pvc_PV_i128.h"

int test_pvc_PV_i128_add(void)
{
    pvc_PV_i128 a, b, res;
    bool s;
    test_start(10);

    a._1 = 0; a._2 = 0; b._1 = 0; b._2 = 0;
    useful_functest(s, pvc_PV_i128_add, &a, &b, &res);
    assert_equal(res._1, 0LL);
    assert_equal(res._2, 0ULL);
    assert_equal(s, false);

    a._1 = 0; a._2 = 1; b._1 = 0; b._2 = 2;
    useful_functest(s, pvc_PV_i128_add, &a, &b, &res);
    assert_equal(res._1, 0LL);
    assert_equal(res._2, 3ULL);
    assert_equal(s, false);

    a._1 = 0; a._2 = UINT64_MAX; b._1 = 0; b._2 = 1;
    useful_functest(s, pvc_PV_i128_add, &a, &b, &res);
    assert_equal(res._1, 1LL);
    assert_equal(res._2, 0ULL);
    assert_equal(s, false);

    a._1 = INT64_MAX; a._2 = UINT64_MAX; b._1 = 0; b._2 = 1;
    useful_functest(s, pvc_PV_i128_add, &a, &b, &res);
    assert_equal(res._1, 0LL);
    assert_equal(res._2, 0ULL);
    assert_equal(s, true);

    a._1 = INT64_MIN; a._2 = 0; b._1 = 0; b._2 = 1;
    useful_functest(s, pvc_PV_i128_add, &a, &b, &res);
    assert_equal(res._1, INT64_MIN);
    assert_equal(res._2, 1ULL);
    assert_equal(s, false);

    a._1 = INT64_MIN; a._2 = 0; b._1 = -1; b._2 = 0;
    useful_functest(s, pvc_PV_i128_add, &a, &b, &res);
    assert_equal(res._1, 0LL);
    assert_equal(res._2, 0ULL);
    assert_equal(s, true);

    test_end();
}

int test_pvc_PV_i128_neg(void)
{
    pvc_PV_i128 a;
    bool s;
    test_start(10);

    a._1 = 0; a._2 = 0;
    useful_functest(s, pvc_PV_i128_neg, &a);
    assert_equal(a._1, 0LL);
    assert_equal(a._2, 0ULL);
    assert_equal(s, false);

    a._1 = 0; a._2 = 1;
    useful_functest(s, pvc_PV_i128_neg, &a);
    assert_equal(a._1, -1LL);
    assert_equal(a._2, UINT64_MAX);
    assert_equal(s, false);

    a._1 = -1; a._2 = UINT64_MAX;
    useful_functest(s, pvc_PV_i128_neg, &a);
    assert_equal(a._1, 0LL);
    assert_equal(a._2, 1ULL);
    assert_equal(s, false);

    a._1 = INT64_MIN; a._2 = 0;
    useful_functest(s, pvc_PV_i128_neg, &a);
    assert_equal(a._1, 0LL);
    assert_equal(a._2, 0ULL);
    assert_equal(s, true);

    test_end();
}

int test_pvc_PV_i128_tostring(void)
{
    pvc_PV_i128 a;
    char *ans;
    test_start(10);

    a._1 = 0; a._2 = 0;
    useful_functest(ans, pvc_PV_i128_tostring, &a);
    assert_string_equal(ans, "0");

    a._1 = 0; a._2 = 10;
    useful_functest(ans, pvc_PV_i128_tostring, &a);
    assert_string_equal(ans, "10");

    a._1 = -1; a._2 = UINT64_MAX - 9;
    useful_functest(ans, pvc_PV_i128_tostring, &a);
    assert_string_equal(ans, "-10");

    a._1 = INT64_MIN; a._2 = 0;
    useful_functest(ans, pvc_PV_i128_tostring, &a);
    assert_string_equal(ans, "-170141183460469231731687303715884105728");

    a._1 = INT64_MAX; a._2 = UINT64_MAX;
    useful_functest(ans, pvc_PV_i128_tostring, &a);
    assert_string_equal(ans, "170141183460469231731687303715884105727");

    useful_functest(ans, pvc_PV_i128_tostring, NULL);
    assert_string_equal(ans, "(null)");

    test_end();
}

const TestFunc c_i128_tests[] = {
    {"test_pvc_PV_i128_add",      test_pvc_PV_i128_add,      TestFuncState_enable},
    {"test_pvc_PV_i128_neg",      test_pvc_PV_i128_neg,      TestFuncState_enable},
    {"test_pvc_PV_i128_tostring", test_pvc_PV_i128_tostring, TestFuncState_enable},
    {NULL, NULL, 0}
};

const Test c_i128 = {
    .file_name = __FILE__,
    .init_func = NULL,
    .test_funcs = c_i128_tests,
    .end_func = NULL
};

int main()
{
    return test_runner(&c_i128);
}
