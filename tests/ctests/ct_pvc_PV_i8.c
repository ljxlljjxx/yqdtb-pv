#include "main.h"
#include "pvc_PV_i8.h"

int test_pvc_PV_i8_add(void)
{
    pvc_PV_i8 a, b, res;
    bool s;
    test_start(10);

    a._1 = 0; b._1 = 0;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, 0);
    assert_equal(s, false);

    a._1 = 1; b._1 = 2;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, 3);
    assert_equal(s, false);

    a._1 = -1; b._1 = -2;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, -3);
    assert_equal(s, false);

    a._1 = INT8_MAX; b._1 = 0;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, INT8_MAX);
    assert_equal(s, false);

    a._1 = INT8_MIN; b._1 = 0;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, INT8_MIN);
    assert_equal(s, false);

    a._1 = INT8_MAX; b._1 = 1;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, 0);
    assert_equal(s, true);

    a._1 = INT8_MIN; b._1 = -1;
    useful_functest(s, pvc_PV_i8_add, &a, &b, &res);
    assert_equal(res._1, 0);
    assert_equal(s, true);

    test_end();
}

int test_pvc_PV_i8_neg(void)
{
    pvc_PV_i8 a;
    bool s;
    test_start(10);

    a._1 = 0;
    useful_functest(s, pvc_PV_i8_neg, &a);
    assert_equal(a._1, 0);
    assert_equal(s, false);

    a._1 = 1;
    useful_functest(s, pvc_PV_i8_neg, &a);
    assert_equal(a._1, -1);
    assert_equal(s, false);

    a._1 = -1;
    useful_functest(s, pvc_PV_i8_neg, &a);
    assert_equal(a._1, 1);
    assert_equal(s, false);

    a._1 = INT8_MIN;
    useful_functest(s, pvc_PV_i8_neg, &a);
    assert_equal(a._1, 0);
    assert_equal(s, true);

    test_end();
}

int test_pvc_PV_i8_tostring(void)
{
    pvc_PV_i8 a;
    char *ans;
    test_start(10);

    a._1 = 0;
    useful_functest(ans, pvc_PV_i8_tostring, &a);
    assert_string_equal(ans, "0");

    a._1 = 10;
    useful_functest(ans, pvc_PV_i8_tostring, &a);
    assert_string_equal(ans, "10");

    a._1 = -10;
    useful_functest(ans, pvc_PV_i8_tostring, &a);
    assert_string_equal(ans, "-10");

    a._1 = INT8_MIN;
    useful_functest(ans, pvc_PV_i8_tostring, &a);
    assert_string_equal(ans, "-128");

    a._1 = INT8_MAX;
    useful_functest(ans, pvc_PV_i8_tostring, &a);
    assert_string_equal(ans, "127");

    useful_functest(ans, pvc_PV_i8_tostring, NULL);
    assert_string_equal(ans, "(null)");

    test_end();
}

const TestFunc c_i8_tests[] = {
    {"test_pvc_PV_i8_add",      test_pvc_PV_i8_add,      TestFuncState_enable},
    {"test_pvc_PV_i8_neg",      test_pvc_PV_i8_neg,      TestFuncState_enable},
    {"test_pvc_PV_i8_tostring", test_pvc_PV_i8_tostring, TestFuncState_enable},
    {NULL, NULL, 0}
};

const Test c_i8 = {
    .file_name = __FILE__,
    .init_func = NULL,
    .test_funcs = c_i8_tests,
    .end_func = NULL
};

int main()
{
    return test_runner(&c_i8);
}
