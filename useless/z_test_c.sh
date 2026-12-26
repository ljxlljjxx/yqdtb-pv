PV=$PV_PATH
return_val=0
cd $PV
rm *-macos

echo 'C Test pvc_add_overflow'

gcc -std=c11 -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_defines.c -o pvc_defines-macos.o
gcc -std=c11 -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_add_overflow.c -o ct_pvc_add_overflow-macos.o -Isrc/PowerViolenceObjects
gcc ct_pvc_add_overflow-macos.o pvc_defines-macos.o -o ct_pvc_add_overflow-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_add_overflow-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi


echo 'C Test pvc_PV_119p8.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_119p8.c -o pvc_PV_119p8-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_defines.c -o pvc_defines-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_119p8.c -o ct_pvc_PV_119p8-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_119p8-macos.o ct_pvc_PV_119p8-macos.o pvc_defines-macos.o -o ct_pvc_PV_119p8-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_119p8-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi


echo 'C Test pvc_PV_55p8.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_55p8.c -o pvc_PV_55p8-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_defines.c -o pvc_defines-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_55p8.c -o ct_pvc_PV_55p8-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_55p8-macos.o ct_pvc_PV_55p8-macos.o pvc_defines-macos.o -o ct_pvc_PV_55p8-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_55p8-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi


echo 'C Test pvc_PV_i8.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_i8.c -o pvc_PV_i8-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_i8.c -o ct_pvc_PV_i8-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_i8-macos.o ct_pvc_PV_i8-macos.o -o ct_pvc_PV_i8-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_i8-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi

echo 'C Test pvc_PV_i16.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_i16.c -o pvc_PV_i16-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_i16.c -o ct_pvc_PV_i16-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_i16-macos.o ct_pvc_PV_i16-macos.o -o ct_pvc_PV_i16-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_i16-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi

echo 'C Test pvc_PV_i32.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_i32.c -o pvc_PV_i32-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_i32.c -o ct_pvc_PV_i32-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_i32-macos.o ct_pvc_PV_i32-macos.o -o ct_pvc_PV_i32-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_i32-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi

echo 'C Test pvc_PV_i64.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_i64.c -o pvc_PV_i64-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_i64.c -o ct_pvc_PV_i64-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_i64-macos.o ct_pvc_PV_i64-macos.o -o ct_pvc_PV_i64-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_i64-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi

echo 'C Test pvc_PV_i128.c'

gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c src/PowerViolenceObjects/pvc_PV_i128.c -o pvc_PV_i128-macos.o
gcc -Wformat=2 -Wconversion -Wreturn-type -Wshadow -Wnull-dereference -Wpointer-arith -Wfloat-equal -Wswitch-default -Wswitch-enum -Wall -Wextra -Werror -c tests/ctests/ct_pvc_PV_i128.c -o ct_pvc_PV_i128-macos.o -Isrc/PowerViolenceObjects
gcc pvc_PV_i128-macos.o ct_pvc_PV_i128-macos.o -o ct_pvc_PV_i128-macos
if [ $? -eq 1 ]; then
    return_val=1;
else
    ./ct_pvc_PV_i128-macos
    if [[ $? > 0 ]]; then
        return_val=1;
    fi
fi

if [ $return_val -eq 1 ]; then
    exit 1
fi
