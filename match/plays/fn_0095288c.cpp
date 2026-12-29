#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" __declspec(dllimport) s32 __stdcall SetEndOfFile(s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0095288c(s32 value, s32 value_2)
{
    char text[4096];
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    result = 0;
    if ((u32)value < g_00de43e0 && ((Bits0_1 *)(*(s32 *)((u32)g_00de42e0 + (value >> 5) * 4) + (value & 31) * 8 + 4))->field != 0) {
        value_3 = fn_0094c552(value, 0, 1);
        if (value_3 != -1) {
            value_5 = fn_0094c552(value, 0, 2);
            if (value_5 != -1) {
                value_4 = value_2 - value_5;
                if (value_4 > 0) {
                    fn_0094a640((u8 *)text, 0, 0x1000);
                    value_6 = fn_00953222(value, 0x8000);
                    while (1) {
                        value_8 = 0x1000;
                        if (value_4 < 0x1000) {
                            value_8 = value_4;
                        }
                        value_7 = fn_0094b5d6(value, text, value_8);
                        if (value_7 != -1) {
                            value_4 -= value_7;
                            result = 0;
                            if (value_4 <= 0) {
                                goto L14_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (g_00de2f90 == 5) {
                        error_number = 13;
                    }
                    result = -1;
                L14_l:;
                    ;
                    fn_00953222(value, value_6);
                } else if (value_4 < 0) {
                    fn_0094c552(value, value_2, 0);
                    result = SetEndOfFile(fn_0094fded(value)) != 0 ? 0 : -1;
                    if (result == -1) {
                        error_number = 13;
                        g_00de2f90 = GetLastError();
                    }
                }
                fn_0094c552(value, value_3, 0);
                return result;
            }
        }
    } else {
        error_number = 9;
    }
    result = -1;
    return result;
}
