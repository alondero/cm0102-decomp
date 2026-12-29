#include "game.h"
s32 __stdcall fn_00944c10(s32, s32, s32, s32, s32, s32, s32);

s8 has_printer()
{
    s32 value;
    s32 value_2;
    char text[20];
    if (fn_00944c10(2, 0, 5, (u32)text, 20, (u32)&value_2, (u32)&value) != 0) {
        return *(u32 *)&value > 0;
    }
    return 0;
}
