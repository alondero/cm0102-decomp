#include "game.h"
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) u32 __stdcall GetFullPathNameA(s32, s32, s32, s32);

extern "C" char *fn_0094e159(char *text, char *text_2, u32 value)
{
    char *allocate_2;
    char *text_3;
    s32 value_2 = (s32)text_2;
    if (value_2 != 0 && *(s8 *)value_2 != 0) {
        allocate_2 = text;
        if (text == 0) {
            allocate_2 = (char *)allocate(260);
            if (allocate_2 == 0) {
                error_number = 12;
                return 0;
            }
            value = 260;
        }
        text_3 = (char *)(GetFullPathNameA(value_2, value, (s32)allocate_2, (u32)&text_2));
        if ((u32)text_3 >= value) {
            if (text == 0) {
                free_memory((s32)allocate_2);
            }
            error_number = 34;
        } else if (text_3 == 0) {
            if (text == text_3) {
                free_memory((s32)allocate_2);
            }
            fn_0094b2a0(GetLastError());
        } else {
            return allocate_2;
        }
        return 0;
    }
    return fn_00946da0(text, value);
}
