#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a9e318[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f54[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    void fn_0068d040();
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    u32 fn_008e81a0(s32);
};

u32 T::fn_008e81a0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v8 = *(s32 *)(self + 4);
    if (v8 == 0) {
        fn_00944cff((u32)g_00a9e318, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1655);
        v9 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v9;
    }
    *(s32 *)(v8 + 10) = *(s32 *)(v8 + 2);
    v7 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
    if (v7 != 0) {
        do {
            if (*(s32 *)v7 == *(s32 *)a1) {
                ((T *)*(s32 *)(self + 4))->fn_0068d1f0(v7);
            }
            v7 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
        } while (v7 != 0);
    }
    v6 = *(s32 *)(self + 4);
    if (*(s16 *)v6 == 0) {
        if (v6 != 0) {
            ((T *)v6)->fn_0068d040();
            fn_00944c94(v6);
        }
        *(s32 *)(self + 4) = 0;
    }
    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    *(s32 *)g_00ae1080 = v5;
    if (v5 != 0) {
        v4 = *(s32 *)g_00ae23b4 + *(s32 *)(v5 + 4) * 581;
    } else {
        v4 = 0;
    }
    *(s32 *)(self + 27) += ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v4, 0, -1, 0);
    v2 = *(s32 *)a1;
    v3 = *(s32 *)(*(s32 *)g_00de1f54 + 2158);
    v1 = v3 + v2 * 8 + 2;
    *(s8 *)v1 -= 1;
    return v1;
}
