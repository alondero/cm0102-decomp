#include "match.h"

extern "C" u8 multibyte_type_flags[];  // g_00de4521
extern "C" s32 fn_00948851(s32, s32, s32);
extern "C" u32 fn_009488e0(s32);

extern "C" s32 fn_00944cff(s32 path, s32 drive, s32 folder, s32 file_name, s32 file_type)
{
    s32 result;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    u32 value_6;
    u8 value_7;
    value_4 = 0;
    if (fn_009488e0(path) >= 1 && *(s8 *)(path + 1) == 58) {
        if (drive != 0) {
            fn_00948851(drive, path, 2);
            *(s8 *)(drive + 2) = 0;
        }
        path++;
        path++;
    } else if (drive != 0) {
        *(s8 *)drive = 0;
    }
    value_2 = 0;
    if (*(s8 *)path != 0) {
        result = path;
        do {
            value_7 = *(u8 *)result;
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + value_7) & 4) != 0) {
                result++;
            } else if (value_7 != 47 && value_7 != 92) {
                if (value_7 == 46) {
                    value_4 = result;
                }
            } else {
                value_2 = result + 1;
            }
            result++;
        } while (*(s8 *)result != 0);
        if (value_2 != 0) {
            if (folder != 0) {
                value_6 = value_2 - path;
                if (value_6 >= 255) {
                    value_6 = 255;
                }
                fn_00948851(folder, path, value_6);
                *(s8 *)(value_6 + folder) = 0;
            }
            goto L24_l;
        }
    } else {
        result = path;
    }
    value_2 = path;
    if (folder != 0) {
        *(s8 *)folder = 0;
        value_2 = path;
    }
L24_l:;
    ;
    if (value_4 != 0 && value_4 >= value_2) {
        if (file_name != 0) {
            value_5 = value_4 - value_2;
            if (value_5 >= 255) {
                value_5 = 255;
            }
            fn_00948851(file_name, value_2, value_5);
            *(s8 *)(value_5 + file_name) = 0;
        }
        if (file_type != 0) {
            value_3 = result - value_4;
            if (value_3 >= 255) {
                value_3 = 255;
            }
            result = fn_00948851(file_type, value_4, value_3);
            *(s8 *)(value_3 + file_type) = 0;
        }
    } else {
        if (file_name != 0) {
            value = result - value_2;
            if (value >= 255) {
                value = 255;
            }
            fn_00948851(file_name, value_2, value);
            *(s8 *)(value + file_name) = 0;
        }
        result = file_type;
        if (file_type != 0) {
            *(s8 *)file_type = 0;
            result = file_type;
        }
    }
    return result;
}
