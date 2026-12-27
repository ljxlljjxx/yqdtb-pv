import sys
from pathlib import Path

# 无论从哪个目录 / IDE 收集，都把 tests/ 放进 sys.path，使 pytests 可按绝对路径导入。
sys.path.insert(0, str(Path(__file__).resolve().parents[2]))

from pytests.shared import export_cases
from pytests.shared.pv_str_names_cases import make_cases


class _PyImplLacksPV_str_names:
    """py_impl 尚未实现 PV_str_names；占位对象仅用于生成被跳过的用例类。"""

    PV_str_names = None


# py_impl 尚无 PV_str_names；显式跳过（原先靠 `_test_` 文件名静默隐藏）。
export_cases(
    globals(),
    make_cases(_PyImplLacksPV_str_names),
    skip="py_impl 尚未实现 PV_str_names",
)

if __name__ == '__main__':
    import unittest
    unittest.main()
