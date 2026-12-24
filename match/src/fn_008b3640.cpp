#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f3c[];
extern "C" u8 g_00de1f3d[];
extern "C" u8 g_00de1f3e[];
extern "C" u8 g_00de1f3f[];
extern "C" u8 g_00de1f40[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_008b2be0(s32, s32);
    u32 fn_008b3640(s32, s32);
};

u32 T::fn_008b3640(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    if (a1 != 0) {
        v4 = *(s32 *)(a1 + 97);
        if (v4 != 0) {
            v3 = *(s32 *)(self + 0x651d) + *(s32 *)v4 * 6;
            if (a2 != 0) {
                v7 = *(s8 *)g_00de1f40;
                *(s8 *)local_208 = *(s8 *)g_00de1f3f;
                v6 = *(s8 *)g_00de1f3d;
                *(s8 *)(local_208 + 1) = v7;
                v5 = *(s8 *)g_00de1f3c;
                *(s8 *)(local_208 + 2) = v6;
                v2 = *(s8 *)g_00de1f3e;
                *(s8 *)(local_208 + 3) = v5;
                *(s8 *)(local_208 + 4) = v2;
            } else {
                *(s8 *)g_00de1f3f = (s8)(*(s8 *)(v3 + 3) * 16) >> 4;
                *(s8 *)g_00de1f40 = *(s8 *)(v3 + 3) >> 4;
                *(s8 *)g_00de1f3d = (s8)(*(s8 *)(v3 + 4) * 16) >> 4;
                *(s8 *)g_00de1f3c = *(s8 *)(v3 + 4) >> 4;
                *(s8 *)g_00de1f3e = (s8)(*(s8 *)(v3 + 5) * 16) >> 4;
                *(s8 *)local_208 = -((s8)(*(s8 *)(v3 + 3) * 16) >> 4);
                *(s8 *)(local_208 + 1) = -(*(s8 *)(v3 + 3) >> 4);
                *(s8 *)(local_208 + 2) = -((s8)(*(s8 *)(v3 + 4) * 16) >> 4);
                *(s8 *)(local_208 + 3) = -(*(s8 *)(v3 + 4) >> 4);
                v2 = -((s8)(*(s8 *)(v3 + 5) * 16) >> 4);
                *(s8 *)(local_208 + 4) = v2;
            }
            return ((T *)self)->fn_008b2be0(a1, (u32)local_208);
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1569);
        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return v1;
}
