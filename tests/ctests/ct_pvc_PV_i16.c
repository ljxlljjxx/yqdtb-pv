#include "main.h"
#include "pvc_PV_i16.h"

int test_pvc_PV_i16_add(void)
{
    pvc_PV_i16 a, b, res;
    bool s;
    test_start(10);

    a._1 = 0; b._1 = 0;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, 0);
    assert_equal(s, false);

    a._1 = 1; b._1 = 2;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, 3);
    assert_equal(s, false);

    a._1 = -1; b._1 = -2;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, -3);
    assert_equal(s, false);

    a._1 = INT16_MAX; b._1 = 0;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, INT16_MAX);
    assert_equal(s, false);

    a._1 = INT16_MIN; b._1 = 0;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, INT16_MIN);
    assert_equal(s, false);

    a._1 = INT16_MAX; b._1 = 1;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, 0);
    assert_equal(s, true);

    a._1 = INT16_MIN; b._1 = -1;
    useful_functest(s, pvc_PV_i16_add, &a, &b, &res);
    assert_equal(res._1, 0);
    assert_equal(s, true);

    test_end();
}

int test_pvc_PV_i16_neg(void)
{
    pvc_PV_i16 a;
    bool s;
    test_start(10);

    a._1 = 0;
    useful_functest(s, pvc_PV_i16_neg, &a);
    assert_equal(a._1, 0);
    assert_equal(s, false);

    a._1 = 1;
    useful_functest(s, pvc_PV_i16_neg, &a);
    assert_equal(a._1, -1);
    assert_equal(s, false);

    a._1 = -1;
    useful_functest(s, pvc_PV_i16_neg, &a);
    assert_equal(a._1, 1);
    assert_equal(s, false);

    a._1 = INT16_MIN;
    useful_functest(s, pvc_PV_i16_neg, &a);
    assert_equal(a._1, 0);
    assert_equal(s, true);

    test_end();
}

int test_pvc_PV_i16_tostring(void)
{
    pvc_PV_i16 a;
    char *ans;
    test_start(10);

    a._1 = 0;
    useful_functest(ans, pvc_PV_i16_tostring, &a);
    assert_string_equal(ans, "0");

    a._1 = 10;
    useful_functest(ans, pvc_PV_i16_tostring, &a);
    assert_string_equal(ans, "10");

    a._1 = -10;
    useful_functest(ans, pvc_PV_i16_tostring, &a);
    assert_string_equal(ans, "-10");

    a._1 = INT16_MIN;
    useful_functest(ans, pvc_PV_i16_tostring, &a);
    assert_string_equal(ans, "-32768");

    a._1 = INT16_MAX;
    useful_functest(ans, pvc_PV_i16_tostring, &a);
    assert_string_equal(ans, "32767");

    useful_functest(ans, pvc_PV_i16_tostring, NULL);
    assert_string_equal(ans, "(null)");

    test_end();
}

const TestFunc c_i16_tests[] = {
    {"test_pvc_PV_i16_add",      test_pvc_PV_i16_add,      TestFuncState_enable},
    {"test_pvc_PV_i16_neg",      test_pvc_PV_i16_neg,      TestFuncState_enable},
    {"test_pvc_PV_i16_tostring", test_pvc_PV_i16_tostring, TestFuncState_enable},
    {NULL, NULL, 0}
};

const Test c_i16 = {
    .file_name = __FILE__,
    .init_func = NULL,
    .test_funcs = c_i16_tests,
    .end_func = NULL
};

int main()
{
    return test_runner(&c_i16);
}
