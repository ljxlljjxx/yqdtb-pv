"""
PV_i128 的共享测试用例：c_impl 与 py_impl 共用同一份断言。

绑定见 tests/pytests/<impl>/test_PV_i128.py：那里把对应实现的模块对象传给 make_cases，
本文件不 import 任何具体实现。
"""

import unittest
from random import randint


def make_cases(impl):
    """按实现模块生成 TestCase 类；用例体保持原样，仅从 impl 上取名字。"""
    PV_119p8 = impl.PV_119p8
    PV_55p8 = impl.PV_55p8
    PV_i128 = impl.PV_i128
    PV_i64 = impl.PV_i64
    PV_i8 = impl.PV_i8
    PV_num = impl.PV_num
    get_type = impl.get_type
    overflow = impl.overflow
    type_int = impl.type_int
    type_str = impl.type_str

    class TestPv_i128(unittest.TestCase):
        def test_classvalue(self):
            self.assertEqual(PV_i128.max_int, 2 ** 127 - 1)
            self.assertEqual(PV_i128.min_int, -2 ** 127)
            self.assertEqual(PV_i128.step_int, 1)
            self.assertEqual(PV_i128.max_float, float(PV_i128.max_int))
            self.assertEqual(PV_i128.min_float, float(PV_i128.min_int))
            self.assertEqual(PV_i128.step_float, 1.0)

        def test_init_with_float(self):
            a: PV_i128 = PV_i128()
            self.assertEqual(a._value, 0)

            a: PV_i128 = PV_i128(10.0)
            self.assertEqual(a._value, 10)

            a: PV_i128 = PV_i128(-10.0)
            self.assertEqual(a._value, -10)

            a: PV_i128 = PV_i128(10.55)
            self.assertEqual(a._value, 10)

            a: PV_i128 = PV_i128(-10.55)
            self.assertEqual(a._value, -10)

            a: PV_i128 = PV_i128(1.7014118346046923e+38)
            self.assertEqual(a._value, 0)

            with self.assertRaises(OverflowError):
                overflow.func = True
                a: PV_i128 = PV_i128(1.7014118346046923e+38)
                overflow.func = False
            overflow.func = False

            with self.assertRaises(TypeError):
                a: PV_i128 = PV_i128(10)

        def test_init_with_PV_num(self):
            a = PV_num()
            b: PV_i128 = PV_i128(a)
            self.assertEqual(b._value, 0)

            b = PV_i128(-10.0)
            c: PV_i128 = PV_i128(b)
            self.assertEqual(c._value, -10)

            with self.assertRaises(OverflowError):
                overflow.func = True
                PV_i128(1.7014118346046923e+38)
                overflow.func = False
            overflow.func = False

        def test_typename(self):
            a: PV_i128 = PV_i128()
            self.assertEqual(type_str(a), 'PV_i128')
            self.assertEqual(type_int(a), 9)

        def test__value(self):
            a: PV_i128 = PV_i128()
            a._value = 10
            self.assertEqual(a._value, 10)

            with self.assertRaises(AttributeError):
                del a._value

            with self.assertRaises(TypeError):
                a._value = 10.0

            with self.assertRaises(TypeError):
                a._value = '10'

            with self.assertRaises(OverflowError):
                overflow.func = True
                a._value = 10 ** 100
                overflow.func = False
            overflow.func = False

        def test_cmp(self):
            a: PV_i128 = PV_i128()
            b: PV_i128 = PV_i128()
            a._value, b._value = 10, 20
            self.assertTrue(a < b)
            self.assertFalse(a > b)
            self.assertFalse(a == b)
            self.assertTrue(a != b)
            self.assertTrue(a <= b)
            self.assertFalse(a >= b)

            a._value, b._value = 10, 10
            self.assertFalse(a < b)
            self.assertFalse(a > b)
            self.assertTrue(a == b)
            self.assertFalse(a != b)
            self.assertTrue(a <= b)
            self.assertTrue(a >= b)

            with self.assertRaises(TypeError):
                a < '1'

            with self.assertRaises(TypeError):
                a > PV_num()

        def test_hash(self):
            a = PV_i128()
            for i in range(100):
                a._value = randint(-1000, 1000)
                self.assertEqual(hash(a), a._value if a._value != -1 else -2)

        def test_str(self):
            a = PV_i128()
            a._value = 10
            self.assertEqual(str(a), '10')
            a._value = -10
            self.assertEqual(str(a), '-10')
            a._value = -170141183460469231731687303715884105728
            self.assertEqual(str(a), '-170141183460469231731687303715884105728')
            a._value = 170141183460469231731687303715884105727
            self.assertEqual(str(a), '170141183460469231731687303715884105727')

        def test_repr(self):
            a = PV_i128()
            a._value = 10
            self.assertRegex(repr(a), '<PV_i128 object at .*>: _value = \\(0, 10\\)')
            a._value = -10
            self.assertRegex(repr(a), '<PV_i128 object at .*>: _value = \\(-1, 18446744073709551606\\)')

        def test_issubclass(self):
            self.assertTrue(issubclass(PV_i128, PV_num))

        def test_class_id(self):
            self.assertEqual(get_type(9), PV_i128)
            self.assertEqual(get_type('PV_i128'), PV_i128)

        def test_mixed(self):
            a = PV_i128(1.0); b = PV_i64(2.0)
            c = a + b
            self.assertIsInstance(c, PV_i128)
            self.assertEqual(c._value, 3)

            self.assertEqual(PV_i128(PV_i64(-5.0))._value, -5)
            self.assertEqual(PV_i128(PV_55p8(-10.5))._value, -10)
            self.assertEqual(PV_i128(PV_119p8(-10.5))._value, -10)
            self.assertEqual(PV_i8(PV_i128(-10.0))._value, -10)
            self.assertEqual(PV_i8(PV_i128(200.0))._value, 0)
            self.assertEqual(PV_i128(PV_55p8(10.5))._value, 10)
            # i128 -> 55p8 overflow (raw * 256 exceeds 128-bit only at extremes)
            self.assertEqual(PV_55p8(PV_i128(float(2 ** 60)))._value, 0)

    class TestPv_i128_as_number(unittest.TestCase):
        def test_add(self):
            overflow.func = True

            a: PV_i128 = PV_i128()
            b: PV_i128 = PV_i128(1.0)
            c: PV_i128 = a + b
            self.assertEqual(c._value, 1)

            overflow.func = False
            a = PV_i128(); a._value = -170141183460469231731687303715884105728
            b = PV_i128(-1.0)
            c = a + b
            self.assertEqual(c._value, 0)

            for _ in range(100):
                a._value = randint(-170141183460469231731687303715884105728, 170141183460469231731687303715884105727)
                b._value = randint(-170141183460469231731687303715884105728, 170141183460469231731687303715884105727)
                trueans = a._value + b._value
                if trueans > PV_i128.max_int or trueans < PV_i128.min_int:
                    trueans = 0
                c = a + b
                self.assertEqual(c._value, trueans)

            d: PV_num = PV_num()
            with self.assertRaises(TypeError):
                a + d

        def test_bool(self):
            a = PV_i128()
            self.assertFalse(a)
            a = PV_i128(10.0)
            self.assertTrue(a)
            a = PV_i128(-10.0)
            self.assertTrue(a)

    return [TestPv_i128, TestPv_i128_as_number]
