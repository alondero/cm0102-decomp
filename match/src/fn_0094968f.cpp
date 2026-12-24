#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967108[];
extern "C" u8 g_0096710c[];
extern "C" u8 g_00967154[];
extern "C" u8 g_0096715c[];
extern "C" u8 g_00ad6d58[];
extern "C" u8 g_00ad6d5c[];
extern "C" u8 g_00ad6d68[];
extern "C" u8 g_00de4400[];
extern "C" void fn_0094a640(s32, s32, s32);

extern "C" u32 fn_0094968f()
{
    s32 part_1;
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (*(s32 *)g_00ad6d68 == -1) {
        v1 = (u32)g_00ad6d58;
    } else {
        v1 = (*(s32 (__stdcall **)(s32, s32, s32))g_00967154)(*(s32 *)g_00de4400, 0, 0x2020);
        if (v1 == 0) {
            goto L20_l;
        }
    }
    v6 = *(s32 *)g_00967108;
    v2 = ((u32 (__stdcall *)(s32, s32, s32, s32))v6)(0, 0x400000, 0x2000, 4);
    if (v2 != 0) {
        if (((s32 (__stdcall *)(s32, s32, s32, s32))v6)(v2, 0x10000, 0x1000, 4) != 0) {
            if (v1 == (u32)g_00ad6d58) {
                if (*(s32 *)g_00ad6d58 == 0) {
                    *(s32 *)g_00ad6d58 = (u32)g_00ad6d58;
                }
                if (*(s32 *)g_00ad6d5c == 0) {
                    *(s32 *)g_00ad6d5c = (u32)g_00ad6d58;
                }
            } else {
                *(s32 *)v1 = (u32)g_00ad6d58;
                *(s32 *)(v1 + 4) = *(s32 *)g_00ad6d5c;
                *(s32 *)g_00ad6d5c = v1;
                *(s32 *)*(s32 *)(v1 + 4) = v1;
            }
            *(s32 *)(v1 + 20) = v2 + 0x400000;
            v5 = v1 + 24;
            *(s32 *)(v1 + 12) = v1 + 152;
            *(s32 *)(v1 + 16) = v2;
            *(s32 *)(v1 + 8) = v5;
            v4 = 0;
            do {
                *(s32 *)v5 = v4 < 16 ? 240 : -1;
                part_1 = v5 + 4;
                *(s32 *)part_1 = 241;
                v4++;
                v5 = v5 + 8;
            } while (v4 < 1024);
            fn_0094a640(v2, 0, 0x10000);
            while (v2 < (u32)(*(s32 *)(v1 + 16) + 0x10000)) {
                *(s8 *)(v2 + 248) = -1;
                *(s32 *)v2 = v2 + 8;
                *(s32 *)(v2 + 4) = 240;
                v2 = v2 + 0x1000;
            }
            return v1;
        }
        (*(void (__stdcall **)(s32, s32, s32))g_0096710c)(v2, 0, 0x8000);
    }
    if (v1 != (u32)g_00ad6d58) {
        (*(void (__stdcall **)(s32, s32, s32))g_0096715c)(*(s32 *)g_00de4400, 0, v1);
    }
L20_l:;
    ;
    return 0;
}
