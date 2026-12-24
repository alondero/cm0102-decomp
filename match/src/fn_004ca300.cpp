#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_009a8220[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s8 fn_004ca300(s32, s32);
    s32 fn_0068d1b0();
};

s8 T::fn_004ca300(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    v1 = 0;
    v3 = 0;
    v7 = *(s32 *)(self + 52);
    v1 = 0;
    v5 = 0;
    v3 = 0;
    if (v7 != 0) {
        *(s32 *)(v7 + 10) = *(s32 *)(v7 + 2);
        while ((v4 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0()) != 0) {
            if (*(s32 *)(v4 + 4) == *(s32 *)a1) {
                v6 = ((Bits0_6 *)(v4 + 53))->field;
                if (v6 != 5 && v6 != 6) {
                    if (v5 == v1) {
                        v5 = v5 + 20;
                        v3 = fn_00945667(v3, v5 * 111);
                        if (*(s32 *)(self + 52) == 0) {
                            fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_100, (u32)local_200);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 1612, (u32)g_009a8220);
                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                            *(s32 *)a2 = 0;
                            return 0;
                        }
                    }
                    memcpy((s32 *)(v1++ * 111 + v3), (s32 *)v4, 111);
                }
            }
        }
    }
    *(s32 *)a2 = v3;
    return v1;
}
