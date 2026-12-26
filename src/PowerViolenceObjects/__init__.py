"""
PowerViolenceObjects:
|_  PV_num
|   |_ PV_pID
|   |_ PV_sID
|   |_ PV_nRounds
|   |_ PV_lRounds
|   |_ PV_i8
|   |_ PV_i16
|   |_ PV_i32
|   |_ PV_i64
|   |_ PV_i128
|   |_ PV_11p4
|   |_ PV_27p4
|   |_ PV_55p8
|   |_ PV_119p8
|   |_ PV_com64
|   |_ PV_lives
|   |_ PV_power
|   |_ PV_s_quaternion
|   |_ PV_quaternion
|   |_ PV_octonion
|   |_ PV_447p64
|   |_ PV_perfect
|
|_  PV_str
|
|_  PV_binary
|
|_  PV_struct
"""

__version__ = "3.1.353"

from typing import Any, Union
from .pv_str import PV_str  # type: ignore
from .pv_str_names import PV_str_names  # type: ignore

try:
    from .pv_num import PV_num, get_type, typestr_int, typeint_str, type_int, type_str, typetype_type, overflow  # type: ignore
    from .pv_55p8 import PV_55p8  # type: ignore
    from .pv_119p8 import PV_119p8  # type: ignore
    from .pv_i8 import PV_i8  # type: ignore
    from .pv_i16 import PV_i16  # type: ignore
    from .pv_i32 import PV_i32  # type: ignore
    from .pv_i64 import PV_i64  # type: ignore
    from .pv_i128 import PV_i128  # type: ignore
except (ModuleNotFoundError, ImportError):  # pragma: no cover
    from .py_impl import PV_num, get_type, typestr_int, typeint_str, type_int, type_str, typetype_type, overflow
    from .py_impl import PV_55p8, PV_119p8
    from .py_impl import PV_i8, PV_i16, PV_i32, PV_i64, PV_i128

from . import py_impl

try:
    raise ModuleNotFoundError
    from .pv_binary import PV_binary
except ModuleNotFoundError:
    from .py_impl import PV_binary


__all__ = [
    'PV_str',
    'PV_str_names',
    'PV_num', 'get_type', 'typestr_int', 'typeint_str', 'type_int', 'type_str', 'typetype_type', 'overflow',
    'PV_55p8',
    'PV_119p8',
    'PV_i8',
    'PV_i16',
    'PV_i32',
    'PV_i64',
    'PV_i128',
    'PV_binary',

    'py_impl'
]
