#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_009c3454[];
extern "C" u8 g_009c3460[];
extern "C" u8 g_009c346c[];
extern "C" u8 g_009c3478[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_0055ce40(s32, s32, s32, s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void call(s32, s32, s32); };

s8 T::fn_0055ce40(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    u32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v8 = 1;
    if (a3 < 70) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1475);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v3 = *(s8 *)a1;
        if (v3 != -1) {
        } else {
            v8 = 0;
            v3 = -1;
        }
        v4 = *(s8 *)(a1 + 1);
        if (v4 != -1) {
            if (v3 == -1) {
                v3 = v4;
            }
        } else {
            v8 = 0;
        }
        v5 = *(s8 *)(a1 + 2);
        if (v5 != -1) {
            if (v3 == -1) {
                v3 = v5;
            }
            v9 = 0;
        } else {
            v9 = v8;
            v8 = 0;
        }
        v6 = *(s8 *)(a1 + 3);
        if (v6 != -1) {
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009c3478);
                return -1;
            }
            if (v3 == -1) {
                v3 = v6;
            }
            if (v8 != 0) {
                fn_0066f4e0(a2, (u32)g_009c346c);
                goto L32_l;
            }
        } else {
            if (v9 == 0) {
                if (v8 == 0) {
                    goto L21_l;
                }
            } else if (v8 == 0) {
                fn_0066f4e0(a2, (u32)g_009c3454);
                goto L32_l;
            }
            fn_0066f4e0(a2, (u32)g_009c3460);
            goto L32_l;
        }
    L21_l:;
        ;
        ((V10_0 *)*(s32 *)(*(s32 *)self + v3 * 4))->call(a2, a3, a5);
    L32_l:;
        ;
        v2 = *(s32 *)(*(s32 *)self + v3 * 4);
        v7 = *(s8 *)(v2 + 4);
        if (v7 == 1) {
            return 9;
        }
        if (v7 == 0) {
            if ((s8)(*(s8 *)(v2 + 32) + 1) != 0) {
                return 8;
            }
            return 0;
        }
        if (v7 == 3) {
            return 1;
        }
        v1 = *(s8 *)(v2 + 5) - 1;
        switch ((s32)v1) {
        case 0:
            return 2;
        case 1:
            return 6;
        case 34:
            return 7;
        case 40:
            return 3;
        }
    }
    return -1;
}
