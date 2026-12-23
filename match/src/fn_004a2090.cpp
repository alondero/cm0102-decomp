#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945333(s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    u32 fn_004a2090();
};

u32 T::fn_004a2090()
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
    s32 v10;
    v10 = *(s32 *)self;
    if (v10 != 0) {
        fn_009452ca(v10);
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 8) = 0;
    }
    v2 = *(s32 *)(self + 20);
    if (v2 != 0) {
        *(s32 *)(self + 4) = v2;
        *(s32 *)(self + 8) = 0;
        v9 = fn_00944e46(v2 * 28);
        *(s32 *)self = v9;
        if (v9 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1527);
                v8 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            *(s32 *)(self + 4) = 0;
            return v8;
        }
        for (v5 = 0; v5 < *(s32 *)(self + 20); v5++) {
            v7 = v5 * 118;
                *(s32 *)(*(s32 *)self + *(s32 *)(self + 8) * 28) = *(s32 *)(v7 + *(s32 *)(self + 12));
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 4) = *(s16 *)(v7 + *(s32 *)(self + 12) + 25);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 6) = *(s16 *)(v7 + *(s32 *)(self + 12) + 29);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 8) = *(s16 *)(v7 + *(s32 *)(self + 12) + 31);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 10) = *(s16 *)(v7 + *(s32 *)(self + 12) + 45);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 12) = *(s16 *)(v7 + *(s32 *)(self + 12) + 49);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 14) = *(s16 *)(v7 + *(s32 *)(self + 12) + 51);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 16) = *(s16 *)(v7 + *(s32 *)(self + 12) + 65);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 18) = *(s16 *)(v7 + *(s32 *)(self + 12) + 69);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 20) = *(s16 *)(v7 + *(s32 *)(self + 12) + 71);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 22) = *(s16 *)(v7 + *(s32 *)(self + 12) + 85);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 24) = *(s16 *)(v7 + *(s32 *)(self + 12) + 89);
                *(s16 *)(*(s32 *)self + *(s32 *)(self + 8) * 28 + 26) = *(s16 *)(v7 + *(s32 *)(self + 12) + 91);
            *(s32 *)(self + 8) += 1;
        }
        *(s32 *)(self + 4) = *(s32 *)(self + 8);
        v1 = fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 28, (u32)fn_008b4e00);
        return v1;
    }
    return v2;
}
