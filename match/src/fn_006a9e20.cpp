#include "match.h"

extern "C" u8 g_00a1153c[];
extern "C" u8 g_00a11558[];
u32 fn_0066f4e0(u32, u32);

void __stdcall fn_006a9e20(s8 kind, u32 destination, s16 capacity)
{
    if (destination == 0 || capacity < 15) {
        return;
    }
    switch (kind) {
    case 1:
        fn_0066f4e0(destination, (u32)g_00a1153c);
        break;
    case 2:
        fn_0066f4e0(destination, (u32)g_00a11558);
        break;
    }
}
