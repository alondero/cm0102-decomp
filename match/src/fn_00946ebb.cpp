#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967148[];
extern "C" u8 g_0096714c[];
extern "C" u8 g_00967150[];
extern "C" u8 g_00de2fd8[];
extern "C" u8 g_00de2fe0[];
extern "C" u8 g_00de2fe2[];
extern "C" u8 g_00de2fe6[];
extern "C" u8 g_00de2fe8[];
extern "C" u8 g_00de2fea[];
extern "C" s32 fn_0094c490(s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);

extern "C" s32 fn_00946ebb(s32 a1)
{
    u8 local_d0[172];
    u8 local_24[16];
    u8 local_14[16];
    s32 v1;
    s32 v2;
    s32 v3;
    (*(void (__stdcall **)(s32))g_00967148)((u32)local_14);
    (*(void (__stdcall **)(s32))g_0096714c)((u32)local_24);
    if (*(s16 *)(local_24 + 10) == *(s16 *)g_00de2fea && *(s16 *)(local_24 + 8) == *(s16 *)g_00de2fe8 && *(s16 *)(local_24 + 6) == *(s16 *)g_00de2fe6 && *(s16 *)(local_24 + 2) == *(s16 *)g_00de2fe2 && *(s16 *)local_24 == *(s16 *)g_00de2fe0) {
        v2 = *(s32 *)g_00de2fd8;
    } else {
        v3 = (*(s32 (__stdcall **)(s32))g_00967150)((u32)local_d0);
        if (v3 != -1) {
            if (v3 == 2 && *(s16 *)(local_d0 + 154) != 0 && *(s32 *)(local_d0 + 168) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        } else {
            v2 = -1;
        }
        memcpy((s32 *)g_00de2fe0, (s32 *)local_24, 16);
        *(s32 *)g_00de2fd8 = v2;
    }
    v1 = fn_0094c490(*(u16 *)local_14, *(u16 *)(local_14 + 2), *(u16 *)(local_14 + 6), *(u16 *)(local_14 + 8), *(u16 *)(local_14 + 10), *(u16 *)(local_14 + 12), v2);
    if (a1 != 0) {
        *(s32 *)a1 = v1;
    }
    return v1;
}
