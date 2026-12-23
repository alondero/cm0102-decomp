#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b67a34[];
s32 fn_00544520(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s8, s32);
    u32 fn_004d42d0(s32, s32, s32);
    s32 fn_00867b50();
};

u32 T::fn_004d42d0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a3 == 0) {
        v8 = 0;
    } else {
        v10 = *(s32 *)a3;
        if (v10 >= *(s32 *)g_00ae2364) {
            v8 = 0;
        } else {
            v9 = *(s32 *)(v10 * 79 + *(s32 *)g_00ae2d0c);
            if (v9 < 0) {
                v8 = 0;
            } else {
                v8 = v9 * 80 + *(s32 *)*(s32 *)g_00ae1050;
            }
        }
    }
    *(s32 *)g_00ae1080 = v8;
    if (v8 != 0) {
        v7 = *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581;
    } else {
        v7 = 0;
    }
    if (fn_00600a50(v7, 0, 1, 0, 0) == 0) {
        fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1f28);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return *(s32 *)(a3 + 82);
    }
    v3 = ((T *)self)->fn_004cf5f0(a3, v7);
    if (v3 != 0 && ((Bits0_6 *)(v3 + 53))->field == 2 && *(s8 *)(v3 + 73) == 0) {
        v4 = *(s32 *)(a3 + 82);
        if (((T *)v3)->fn_00867b50() != 0) {
            v5 = *(s32 *)(v3 + 33);
            if (v4 >= v5) {
                v4 = v5;
            }
        }
        v1 = ((T *)self)->fn_004d1600(a1, a2, a3, 0, 1, 1);
        if (v1 <= v4) {
            v1 = v4;
        }
        if (((T *)v3)->fn_00867b50() != 0) {
            v2 = *(s32 *)(v3 + 33);
            if (v1 >= v2) {
                v1 = v2;
            }
        }
        if (fn_00544520(a3, 0) != 0) {
            return v4;
        }
        if ((s8)(*(s8 *)(v3 + 78) & 4) == 0) {
            return v4;
        }
        v6 = *(s8 *)(v3 + 79) & 240;
        if (v6 != 16 && v6 != 80) {
            if (v6 != 32 && v6 != 48) {
                return v4;
            }
            return (v1 + v4) / 2;
        }
        return v1;
    }
    return 0;
}
