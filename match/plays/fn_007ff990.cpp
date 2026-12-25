#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74bf4[];
extern "C" u8 g_00b74c24[];
extern "C" s32 g_00b74c26;
extern "C" s32 g_00b74c2a;
extern "C" s32 g_00b74c2e;
extern "C" s32 g_00b74c32;
extern "C" s16 g_00b74c36;
extern "C" s16 g_00b74c38;
extern "C" u8 g_00b74c3a[];
extern "C" s32 g_00b74c3e;
extern "C" s16 g_00b74c46;
extern "C" s32 g_00b74c48;
extern "C" s32 g_00b74c4c;
extern "C" s32 g_00b74c50;
extern "C" u8 g_00b77c5a[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00b77c94[];
extern "C" s32 g_00dd6bf4;
void fn_005e8290(s32, s32, s32);
void fn_0090ba90(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_0055f290(s32);
    s32 fn_0077ac30(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007fef10();
    s32 fn_007ff990(s32, s16);
};

s32 T::fn_007ff990(s32 a1, s16 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a2 != -1) {
        v6 = 0;
    } else {
        a2 = 0;
        do {
            v7 = a2;
            v6 = *(s16 *)(self + v7 * 2 + 0x380a) - 1;
            if (v6 >= 0) {
                do {
                    v10 = v6 * 48 + v7 * 768;
                    if (*(s32 *)(v10 + self + 2006) == a1) {
                        goto L11_l;
                    }
                    v6 = v6 - 1;
                } while (v6 >= 0);
                v7 = v10;
            }
            a2 = a2 + 1;
        } while (a2 < 16);
        return v7;
    }
L11_l:;
    ;
    if (*(s16 *)(self + 0x382a) == a2) {
        *(s16 *)(self + 0x382a) = 0;
    }
    v3 = g_00b77c7a;
    g_00b77c7a = a2;
    if (v6 == 0) {
        v9 = *(s32 *)(a2 * 768 + self + 2018);
        if (v9 != 0) {
            v8 = *(s32 *)(v9 + 4);
            if (v8 != 0) {
                ((void (*)())v8)();
            }
        }
    } else {
        fn_0090ba90(a2 * 768 + v6 * 48 + self + 2004, a2 * 768 + self + 2004, 48);
    }
    v5 = a2 * 256 + a2 * 512;
    ((T *)(u32)g_00b74450)->fn_007fef10();
    ((T *)*(s32 *)(v5 + self + 2044))->fn_0055f290(a2);
    v4 = g_00dd6bf4;
    if (v4 != 0) {
        ((void (*)(s16))v4)(*(s16 *)(v5 + self + 2004));
    }
    v2 = 1;
    *(s16 *)(g_00b77c5a + 32) = v3;
    if (*(s16 *)((u32)g_00b77c5a + a2 * 2) > 1) {
        v1 = 1;
        do {
            memcpy((s32 *)((u32)g_00b74bf4 + (v1 * 48 + a2 * 768)), (s32 *)((u32)g_00b74c24 + (v1 * 48 + a2 * 768)), 48);
            v2 = v2 + 1;
            v1 = v2;
        } while (v1 < *(s16 *)((u32)g_00b77c5a + a2 * 2));
    } else {
        v1 = 1;
    }
    memset((s32 *)((u32)g_00b74bf4 + (a2 * 768 + v1 * 48)), 0, 48);
    *(s16 *)((u32)g_00b77c5a + a2 * 2) -= 1;
    if (*(s16 *)((u32)g_00b77c5a + a2 * 2) != 0) {
        *(s32 *)((u32)g_00b74c3a + (a2 * 256 + a2 * 512)) = 1;
        return 0;
    }
    if (a2 == 0) {
        *(s16 *)g_00b74c24 = 0;
        *(s16 *)g_00b77c5a = 1;
        *(s32 *)g_00b74c3a = 1;
        g_00b74c26 = 0;
        g_00b74c2a = 0;
        g_00b74c2e = 0;
        g_00b74c32 = 0;
        g_00b74c36 = 0;
        g_00b74c38 = 0;
        g_00b74c4c = (u32)g_00b77c94;
        g_00b74c3e = 0;
        g_00b74c46 = -1;
        g_00b74c48 = 0;
        g_00b74c50 = -1;
        return ((T *)self)->fn_007fe600(*(s32 *)(self + 0x37d4), *(s32 *)(self + 0x37d8), *(s32 *)(self + 0x37dc), *(s32 *)(self + 0x37e0), *(s32 *)(self + 0x37e4));
    }
    *(s32 *)(self + 0x3802) = 0;
    if (*(u32 *)(self + 0x3806) < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)*(s32 *)(self + 0x37fe) = 4;
        *(s32 *)(self + 0x3802) += 1;
    }
    return ((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(*(s32 *)(self + 0x37fe), *(s32 *)(self + 0x3802), a2);
}
