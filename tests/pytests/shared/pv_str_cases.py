"""
PV_str 的共享测试用例：c_impl 与 py_impl 共用同一份断言。

绑定见 tests/pytests/<impl>/test_PV_str.py：那里把对应实现的模块对象传给 make_cases，
本文件不 import 任何具体实现。
"""

import unittest


def make_cases(impl):
    """按实现模块生成 TestCase 类；用例体保持原样，仅从 impl 上取名字。"""
    PV_str = impl.PV_str

    class TestPv_str(unittest.TestCase):
        def test_init(self):
            PV_str()

    return [TestPv_str]
