import unittest

import PowerViolenceObjects as impl
from PowerViolenceObjects import py_impl

# PowerViolenceObjects/__init__.py 在扩展导入失败时会静默回退到 py_impl。
# 没有这条守卫，扩展没编译时 c_impl 套件的"全绿"实际上只是把 py_impl 又测了一遍。
_COMPILED_NUMERIC_TYPES = (
    'PV_num', 'PV_55p8', 'PV_119p8',
    'PV_i8', 'PV_i16', 'PV_i32', 'PV_i64', 'PV_i128',
)


class TestImplBinding(unittest.TestCase):
    def test_numeric_types_are_compiled_ext(self):
        for name in _COMPILED_NUMERIC_TYPES:
            with self.subTest(name=name):
                self.assertIsNot(
                    getattr(impl, name), getattr(py_impl, name),
                    f"{name} 回退到了 py_impl，C 扩展没有生效",
                )

    def test_str_types_are_compiled_ext(self):
        from PowerViolenceObjects import pv_str, pv_str_names
        self.assertIs(impl.PV_str, pv_str.PV_str)
        self.assertIs(impl.PV_str_names, pv_str_names.PV_str_names)

    def test_binary_fallback_is_known(self):
        # 记录已知缺口：C 侧 PV_binary 未实现，c_impl/test_PV_binary.py 因此被 skip。
        # 一旦 C 侧实现落地，这条会失败，提示把 skip 去掉。
        self.assertIs(impl.PV_binary, py_impl.PV_binary)
