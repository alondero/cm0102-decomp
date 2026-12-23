#include "match.h"

extern "C" u8 g_009b642c[];
extern "C" u8 g_009b6440[];
extern "C" u8 g_009b6448[];
extern "C" u8 g_00ae1980[];
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32);

s32 fn_0053ac40(s8 a1, s32 a2)
{
    s32 v1;
    u32 v2;
    v2 = a1 - 5;
    switch ((s32)v2) {
    case 3:
    case 10:
        fn_0066f4e0((u32)g_00ae1980, (u32)g_009b6448);
        if (a2 != 0 && fn_0066f4d0() == 4) {
            *(s8 *)a2 = 1;
            return (u32)g_00ae1980;
        }
        goto L13_l;
    case 0:
    case 7:
        fn_0066f4e0((u32)g_00ae1980, (u32)g_009b6440);
        break;
    case 1:
    case 8:
        fn_0066f4e0((u32)g_00ae1980, (u32)g_009b642c);
        break;
    default:
        *(s8 *)g_00ae1980 = 0;
        goto L13_l;
    }
    if (a2 != 0) {
        v1 = fn_0066f4d0();
        if (v1 == 4) {
            *(s8 *)a2 = v1;
            return (u32)g_00ae1980;
        }
    }
L13_l:;
    ;
    return (u32)g_00ae1980;
}
