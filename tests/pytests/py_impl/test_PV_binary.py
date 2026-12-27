import sys
from pathlib import Path

# 无论从哪个目录 / IDE 收集，都把 tests/ 放进 sys.path，使 pytests 可按绝对路径导入。
sys.path.insert(0, str(Path(__file__).resolve().parents[2]))

from PowerViolenceObjects import py_impl as impl

from pytests.shared import export_cases
from pytests.shared.pv_binary_cases import make_cases

# 用例体在 shared/ 中；这里只注入 impl，并把 test id 归到本模块名下。
export_cases(globals(), make_cases(impl))

if __name__ == '__main__':
    import unittest
    unittest.main()
