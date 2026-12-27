"""c_impl / py_impl 共用的测试基础设施。

* 各 ``*_cases.py`` 提供 ``make_cases(impl)`` 工厂，用例体只依赖注入的 impl 模块；
* ``export_cases`` 把工厂生成的 TestCase 类登记到绑定模块的命名空间，并让 test id
  归属到该模块（而不是 shared 里的工厂函数）。
"""

import unittest


def export_cases(namespace, cases, *, skip=None):
    """把 ``cases`` 中的用例类登记进 ``namespace``（绑定模块的 globals()）。

    ``skip`` 非空时给整批用例打上 skip 标记并写明原因。
    """
    for cls in cases:
        if skip is not None:
            cls = unittest.skip(skip)(cls)
        cls.__module__ = namespace['__name__']
        cls.__qualname__ = cls.__name__
        namespace[cls.__name__] = cls
