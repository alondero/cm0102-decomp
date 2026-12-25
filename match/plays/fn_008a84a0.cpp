#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s16 fn_006e1cf0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    u32 fn_008a84a0();
    s32 fn_008ab480(s32, s32);
};

u32 T::fn_008a84a0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    if (*(s32 *)(self + 3648) == 0) {
        v3 = 255;
        if (*(s32 *)(self + 4) != 0) {
            v7 = 0;
            v4 = 0;
            v9 = self + 0x2735;
            do {
                if (*(s8 *)(v9 + 25) >= 0) {
                    v8 = fn_006e1cf0(0, v9, *(s32 *)self);
                    if ((s8)v3 == -1 || v8 > v7) {
                        v3 = (u8)v4;
                        v7 = v8;
                    }
                }
                v4 = v4 + 1;
                v9 = v9 + 446;
            } while (v4 < 20);
            if ((s8)v3 > -1) {
                v2 = self + (s8)v3 * 446 + 0x279e;
                if (*(s32 *)v2 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x14e7);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    v5 = 0;
                    while (v5 < 20) {
                        v6 = ((T *)self)->fn_008ab480(v5, 0);
                        if (v6 != 0 && *(s32 *)v6 == *(s32 *)(self + 0x4a20)) {
                            goto L19_l;
                        }
                        v5 = v5 + 1;
                    }
                    v5 = -1;
                L19_l:;
                    ;
                    if (v5 != (s8)v3) {
                        memcpy((s32 *)(self + 0x4a63), (s32 *)(self + 3652), 0x3c1f);
                        *(s32 *)(self + 0xc4de) = 1;
                        v1 = *(s32 *)*(s32 *)v2;
                        *(s32 *)(self + 0x4a5f) = 1;
                        *(s32 *)(self + 0x4a20) = v1;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
