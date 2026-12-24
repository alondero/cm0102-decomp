#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005c6740(u16, u16, s32, s32);
    u32 fn_005c87b0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d1f0(s32);
};

u32 T::fn_005c87b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0 || *(s32 *)(self + 0x34c8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1165);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    v6 = *(s32 *)(self + 0x34d4);
    if (v6 != 0) {
        *(s32 *)(v6 + 10) = *(s32 *)(v6 + 2);
        v5 = ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1b0();
        if (v5 != 0) {
            do {
                if (a1 == *(s32 *)v5) {
                    ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1f0(v5);
                    *(s32 *)(*(s32 *)(self + 0x34d4) + 10) = *(s32 *)(*(s32 *)(self + 0x34d4) + 2);
                }
                v5 = ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1b0();
            } while (v5 != 0);
        }
        *(s32 *)(*(s32 *)(self + 0x34d4) + 10) = *(s32 *)(*(s32 *)(self + 0x34d4) + 2);
    }
    if (a2 != 0) {
        v3 = *(s16 *)(a1 + 2);
        v4 = *(s16 *)a1;
        v2 = ((T *)self)->fn_005c6740(v4, v3, *(s32 *)(a1 + 20), *(s32 *)(a1 + 16));
        if (v2 != 0) {
            *(s32 *)(v2 + 16) = 0;
            *(s8 *)(v2 + 24) = 0;
        }
    }
    return ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1f0(a1);
}
