#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009713fc[];
extern "C" u8 g_00971404[];
extern "C" u8 g_00971410[];
extern "C" u8 g_00971414[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f99[];
extern "C" s32 fn_00947480(s32);
extern "C" s32 fn_009478d8(s32, s32);
extern "C" s32 fn_0094dbe1(s32, s32, s32, s32);
extern "C" s32 fn_0094dd44(s32, s32, s32, s32);

extern "C" u32 fn_009473ea(s32 a1)
{
    u8 local_14[16];
    s32 v1;
    s8 v2;
    s32 v3;
    *(s32 *)local_14 = fn_00947480((u32)g_00971414);
    if (a1 == 0) {
        if (*(s32 *)local_14 == 0) {
            v1 = 0;
        } else {
            v1 = fn_009478d8(*(s32 *)local_14, 0) == 0;
        }
    } else {
        *(s32 *)(local_14 + 4) = (u32)g_00971410;
        *(s32 *)(local_14 + 8) = a1;
        *(s32 *)(local_14 + 12) = 0;
        if (*(s32 *)local_14 != 0) {
            v1 = fn_0094dd44(0, *(s32 *)local_14, (u32)local_14, 0);
            if (v1 != -1) {
                goto L11_l;
            }
            v3 = *(s32 *)g_00de2f8c;
            if (v3 != 2 && v3 != 13) {
                goto L11_l;
            }
        }
        v2 = *(s8 *)g_00de2f99;
        *(s32 *)local_14 = (u32)g_00971404;
        if ((s8)(v2 & 128) == 0) {
            *(s32 *)local_14 = (u32)g_009713fc;
        }
        v1 = fn_0094dbe1(0, *(s32 *)local_14, (u32)local_14, 0);
    }
L11_l:;
    ;
    return v1;
}
