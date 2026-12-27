import sys
from pathlib import Path

# 无论从哪个目录 / IDE 收集，都把 tests/ 放进 sys.path，使 pytests 可按绝对路径导入。
sys.path.insert(0, str(Path(__file__).resolve().parents[2]))

import PowerViolenceObjects as impl

from pytests.shared import export_cases
from pytests.shared.pv_binary_cases import make_cases

# C 侧尚未实现 PV_binary：PowerViolenceObjects.PV_binary 目前回退到 py_impl。
# 显式跳过，让报告里仍能看到这批用例（原先靠 `_test_` 文件名静默隐藏）。
export_cases(
    globals(),
    make_cases(impl),
    skip="C 侧尚未实现 PV_binary（当前回退到 py_impl）",
)

if __name__ == '__main__':
    import unittest
    unittest.main()
