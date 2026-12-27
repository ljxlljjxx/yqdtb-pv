"""
PV_num 的共享测试用例：c_impl 与 py_impl 共用同一份断言。

绑定见 tests/pytests/<impl>/test_PV_num.py：那里把对应实现的模块对象传给 make_cases，
本文件不 import 任何具体实现。
"""

import unittest


def make_cases(impl):
    """按实现模块生成 TestCase 类；用例体保持原样，仅从 impl 上取名字。"""
    PV_num = impl.PV_num
    get_type = impl.get_type
    overflow = impl.overflow
    type_int = impl.type_int
    type_str = impl.type_str
    typeint_str = impl.typeint_str
    typestr_int = impl.typestr_int
    typetype_type = impl.typetype_type

    class TestPv_num(unittest.TestCase):
        def test_init(self):
            PV_num()

        def test_add(self):
            a: PV_num = PV_num()
            with self.assertRaises(TypeError):
                a + 5
            with self.assertRaises(TypeError):
                a + a

        def test_overflow_function(self):
            self.assertIs(overflow.func, overflow.initial)

            with overflow.set(True) as of:
                self.assertIsNone(of)
                self.assertIs(overflow.func, overflow.default)
                with self.assertRaises(OverflowError):
                    overflow()
            self.assertIs(overflow.func, overflow.initial)

            with self.assertRaises(RuntimeError):
                with overflow.set(False):
                    with overflow.set(False):
                        pass

            with self.assertRaises(TypeError):
                with overflow.set(0):
                    pass

            overflow.func = False

            with self.assertRaises(OverflowError):
                with overflow.set(True):
                    overflow()
            self.assertIs(overflow.func, overflow.initial)

            with overflow.set(True):
                overflow.func = lambda: 5
                self.assertEqual(overflow(), 5)
            self.assertIs(overflow.func, overflow.initial)

            with self.assertRaises(TypeError):
                overflow.func = 2

            overflow.func = lambda: 5
            self.assertEqual(overflow(), 5)

            def fun():
                raise RuntimeError

            overflow.func = fun
            self.assertIs(overflow.func, fun)

            with overflow.set(True) as of:
                self.assertIsNone(of)
                self.assertIs(overflow.func, overflow.default)
                with self.assertRaises(OverflowError):
                    overflow()

            self.assertIs(overflow.func, fun)

            overflow.func = False
            self.assertIs(overflow.func, overflow.initial)

        def test_cmp(self):
            a: PV_num = PV_num()
            b: PV_num = PV_num()
            self.assertTrue(a == b)
            self.assertTrue(a >= b)
            self.assertTrue(a <= b)
            self.assertFalse(a != b)
            self.assertFalse(a > b)
            self.assertFalse(a < b)

            c: int = int()
            with self.assertRaises(TypeError):
                a >= c

            # c: PV_55p8 = PV_55p8()
            # with self.assertRaises(TypeError):
            #     a >= c

        def test_hash(self):
            a: PV_num = PV_num()
            b: PV_num = PV_num()

            self.assertEqual(hash(a), hash(b))

        def test_repr(self):
            a: PV_num = PV_num()
            b: PV_num = PV_num()

            self.assertNotEqual(repr(a), repr(b))
            self.assertEqual(repr(a), repr(a))

        def test_functions(self):
            a: PV_num = PV_num()
            self.assertEqual(get_type(type_int(a)), PV_num)
            self.assertEqual(get_type(type_str(a)), PV_num)
            self.assertEqual(typestr_int(type_str(a)), 0)
            self.assertEqual(typeint_str(type_int(a)), "PV_num")
            self.assertEqual(type_int(PV_num), 0)
            self.assertEqual(type_str(PV_num), "PV_num")
            self.assertEqual(typetype_type(type_int(PV_num), type_int(PV_num)), type_int(PV_num))
            with self.assertRaises(TypeError): type_int('a')
            with self.assertRaises(TypeError): type_str('a')
            with self.assertRaises(TypeError): typestr_int(1)
            with self.assertRaises(TypeError): typeint_str('a')
            with self.assertRaises(TypeError): get_type(())
            with self.assertRaises(TypeError): typetype_type(PV_num, PV_num)
            with self.assertRaises(ValueError): type_int(int)
            with self.assertRaises(ValueError): type_str(int)
            with self.assertRaises(ValueError): typestr_int('int')
            with self.assertRaises(ValueError): typeint_str(2541)
            with self.assertRaises(ValueError): get_type(2541)
            with self.assertRaises(ValueError): get_type('2541')
            with self.assertRaises(ValueError): typetype_type(1, 2541)
            with self.assertRaises(RuntimeError): get_type(2)

        def test_class_id(self):
            self.assertEqual(get_type(0), PV_num)
            self.assertEqual(get_type('PV_num'), PV_num)


        def test_typetype_type_symmetry(self):
            for i in range(22):
                for j in range(22):
                    self.assertEqual(typetype_type(i, j), typetype_type(j, i))

        def test_signed_integer_types(self):
            self.assertEqual(typestr_int('PV_i8'), 5)
            self.assertEqual(typestr_int('PV_i128'), 9)
            self.assertEqual(typeint_str(5), 'PV_i8')
            self.assertEqual(typeint_str(21), 'PV_perfect')
            self.assertEqual(typestr_int('PV_447p64'), 14)
            self.assertEqual(typestr_int('PV_com64'), 15)
            self.assertEqual(typetype_type(typestr_int('PV_i8'), typestr_int('PV_pID')), typestr_int('PV_i16'))
            self.assertEqual(typetype_type(typestr_int('PV_i16'), typestr_int('PV_sID')), typestr_int('PV_i32'))
            self.assertEqual(typetype_type(typestr_int('PV_i32'), typestr_int('PV_nRounds')), typestr_int('PV_i64'))
            self.assertEqual(typetype_type(typestr_int('PV_i64'), typestr_int('PV_lRounds')), typestr_int('PV_i128'))
            self.assertEqual(typetype_type(typestr_int('PV_i16'), typestr_int('PV_11p4')), typestr_int('PV_27p4'))
            self.assertEqual(typetype_type(typestr_int('PV_i32'), typestr_int('PV_com64')), typestr_int('PV_lives'))
            self.assertEqual(typetype_type(typestr_int('PV_i64'), typestr_int('PV_com64')), typestr_int('PV_power'))
            self.assertEqual(typetype_type(typestr_int('PV_i128'), typestr_int('PV_com64')), typestr_int('PV_perfect'))

    return [TestPv_num]
