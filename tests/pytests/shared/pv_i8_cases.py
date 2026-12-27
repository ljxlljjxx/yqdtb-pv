"""
PV_i8 的共享测试用例：c_impl 与 py_impl 共用同一份断言。

绑定见 tests/pytests/<impl>/test_PV_i8.py：那里把对应实现的模块对象传给 make_cases，
本文件不 import 任何具体实现。
"""

import unittest
from random import randint


def make_cases(impl):
    """按实现模块生成 TestCase 类；用例体保持原样，仅从 impl 上取名字。"""
    PV_119p8 = impl.PV_119p8
    PV_55p8 = impl.PV_55p8
    PV_i16 = impl.PV_i16
    PV_i8 = impl.PV_i8
    PV_num = impl.PV_num
    get_type = impl.get_type
    overflow = impl.overflow
    type_int = impl.type_int
    type_str = impl.type_str

    class TestPv_i8(unittest.TestCase):
        def test_classvalue(self):
            self.assertEqual(PV_i8.max_int, 127)
            self.assertEqual(PV_i8.min_int, -128)
            self.assertEqual(PV_i8.step_int, 1)
            self.assertEqual(PV_i8.max_float, float(PV_i8.max_int))
            self.assertEqual(PV_i8.min_float, float(PV_i8.min_int))
            self.assertEqual(PV_i8.step_float, 1.0)

        def test_init_with_float(self):
            a: PV_i8 = PV_i8()
            self.assertEqual(a._value, 0)

            a: PV_i8 = PV_i8(10.0)
            self.assertEqual(a._value, 10)

            a: PV_i8 = PV_i8(-10.0)
            self.assertEqual(a._value, -10)

            a: PV_i8 = PV_i8(10.55)
            self.assertEqual(a._value, 10)

            a: PV_i8 = PV_i8(-10.55)
            self.assertEqual(a._value, -10)

            a: PV_i8 = PV_i8(128.0)
            self.assertEqual(a._value, 0)

            with self.assertRaises(OverflowError):
                overflow.func = True
                a: PV_i8 = PV_i8(128.0)
                overflow.func = False
            overflow.func = False

            with self.assertRaises(TypeError):
                a: PV_i8 = PV_i8(10)

        def test_init_with_PV_num(self):
            a = PV_num()
            b: PV_i8 = PV_i8(a)
            self.assertEqual(b._value, 0)

            b = PV_i8(-10.0)
            c: PV_i8 = PV_i8(b)
            self.assertEqual(c._value, -10)

            with self.assertRaises(OverflowError):
                overflow.func = True
                PV_i8(128.0)
                overflow.func = False
            overflow.func = False

        def test_typename(self):
            a: PV_i8 = PV_i8()
            self.assertEqual(type_str(a), 'PV_i8')
            self.assertEqual(type_int(a), 5)

        def test__value(self):
            a: PV_i8 = PV_i8()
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
            a: PV_i8 = PV_i8()
            b: PV_i8 = PV_i8()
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
            a = PV_i8()
            for i in range(100):
                a._value = randint(-1000, 1000)
                self.assertEqual(hash(a), a._value if a._value != -1 else -2)

        def test_str(self):
            a = PV_i8()
            a._value = 10
            self.assertEqual(str(a), '10')
            a._value = -10
            self.assertEqual(str(a), '-10')
            a._value = -128
            self.assertEqual(str(a), '-128')
            a._value = 127
            self.assertEqual(str(a), '127')

        def test_repr(self):
            a = PV_i8()
            a._value = 10
            self.assertRegex(repr(a), '<PV_i8 object at .*>: _value = 10')
            a._value = -10
            self.assertRegex(repr(a), '<PV_i8 object at .*>: _value = -10')

        def test_issubclass(self):
            self.assertTrue(issubclass(PV_i8, PV_num))

        def test_class_id(self):
            self.assertEqual(get_type(5), PV_i8)
            self.assertEqual(get_type('PV_i8'), PV_i8)

        def test_mixed(self):
            # i8 + i16 -> i16
            a = PV_i8(1.0); b = PV_i16(2.0)
            c = a + b
            self.assertIsInstance(c, PV_i16)
            self.assertEqual(c._value, 3)

            # i8 + 55p8 -> 55p8
            c = PV_i8(1.0) + PV_55p8(0.5)
            self.assertIsInstance(c, PV_55p8)
            self.assertEqual(c._value, 384)

            # i8 + 119p8 -> 119p8
            c = PV_i8(1.0) + PV_119p8(0.5)
            self.assertIsInstance(c, PV_119p8)
            self.assertEqual(c._value, 384)

            # conversions
            self.assertEqual(PV_i16(PV_i8(-5.0))._value, -5)
            self.assertEqual(PV_i8(PV_i16(200.0))._value, 0)
            self.assertEqual(PV_i8(PV_55p8(-10.5))._value, -10)
            self.assertEqual(PV_55p8(PV_i8(-10.0))._value, -2560)
            self.assertEqual(PV_i8(PV_119p8(-10.5))._value, -10)
            self.assertEqual(PV_119p8(PV_i8(-10.0))._value, -2560)

    class TestPv_i8_as_number(unittest.TestCase):
        def test_add(self):
            overflow.func = True

            a: PV_i8 = PV_i8()
            b: PV_i8 = PV_i8(1.0)
            c: PV_i8 = a + b
            self.assertEqual(c._value, 1)

            overflow.func = False
            a = PV_i8(); a._value = -128
            b = PV_i8(-1.0)
            c = a + b
            self.assertEqual(c._value, 0)

            for _ in range(100):
                a._value = randint(-128, 127)
                b._value = randint(-128, 127)
                trueans = a._value + b._value
                if trueans > PV_i8.max_int or trueans < PV_i8.min_int:
                    trueans = 0
                c = a + b
                self.assertEqual(c._value, trueans)

            d: PV_num = PV_num()
            with self.assertRaises(TypeError):
                a + d

        def test_bool(self):
            a = PV_i8()
            self.assertFalse(a)
            a = PV_i8(10.0)
            self.assertTrue(a)
            a = PV_i8(-10.0)
            self.assertTrue(a)

    return [TestPv_i8, TestPv_i8_as_number]
