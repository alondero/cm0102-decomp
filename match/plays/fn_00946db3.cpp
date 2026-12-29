#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetCurrentDirectoryA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetFullPathNameA(s32, s32, s32, s32);
#pragma pack(1)
namespace here {
    s32 fn_0094c3a0(s32, s32) throw();
}

extern "C" char *fn_00946db3(u32 value, char *text, u32 value_2)
{
    struct Frame {
        u8 unused[4];
        char text_2[260];
        s32 value_3;
        u8 unused_2[4];
    } frame;
    char *allocate_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    char *result;
    value_6 = *(s32 *)&value;
    if (value_6 != 0) {
        if (fn_00946e84(value_6) == 0) {
            g_00de2f90 = 15;
            error_number = 13;
        } else {
            *(s8 *)((u8 *)&value + 3) = 0;
            *(s8 *)&value = value_6 + 64;
            *(s8 *)((u8 *)&value + 1) = 58;
            *(s8 *)((u8 *)&value + 2) = 46;
            value_5 = GetFullPathNameA((u32)&value, 260, (u32)frame.text_2, (u32)&frame.value_3);
            goto L7_l;
        }
    } else {
        value_5 = GetCurrentDirectoryA(260, (u32)frame.text_2);
        goto L7_l;
    }
L3_l:;
    ;
    result = 0;
    return result;
L7_l:;
    ;
    if (value_5 != 0) {
        value_4 = value_5 + 1;
        if ((u32)value_4 <= 260) {
            allocate_2 = (char *)*(s32 *)(&value + 1);
            if (allocate_2 == 0) {
                if (value_4 <= *(s32 *)(&value + 2)) {
                    value_4 = *(s32 *)(&value + 2);
                }
                allocate_2 = (char *)allocate(value_4);
                if (allocate_2 == 0) {
                    error_number = 12;
                    goto L3_l;
                }
            } else if (value_4 > *(s32 *)(&value + 2)) {
                error_number = 34;
                goto L3_l;
            }
            result = (char *)here::fn_0094c3a0((s32)allocate_2, (u32)frame.text_2);
            return result;
        }
    }
    goto L3_l;
}
