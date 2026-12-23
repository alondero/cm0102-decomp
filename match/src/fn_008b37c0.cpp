#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_005431e0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008b2be0(s32, s32);
    s8 fn_008b37c0(s32, s32);
};

s8 T::fn_008b37c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[7];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    if (a1 != 0) {
        v8 = *(s32 *)(a1 + 97);
        if (v8 != 0) {
            v7 = *(s32 *)(self + 0x651d) + *(s32 *)v8 * 6;
            v2 = fn_005431e0(a1, a2);
            *(s8 *)local_208 = -((s8)(*(s8 *)(v7 + 3) * 16) >> 4);
            *(s8 *)(local_208 + 1) = -(*(s8 *)(v7 + 3) >> 4);
            *(s8 *)(local_208 + 2) = -((s8)(*(s8 *)(v7 + 4) * 16) >> 4);
            *(s8 *)(local_208 + 3) = -(*(s8 *)(v7 + 4) >> 4);
            *(s8 *)(local_208 + 4) = -((s8)(*(s8 *)(v7 + 5) * 16) >> 4);
            ((T *)self)->fn_008b2be0(a1, (u32)local_208);
            v1 = fn_005431e0(a1, a2);
            v5 = *(s8 *)(local_208 + 2);
            v6 = *(s8 *)(local_208 + 1);
            *(s8 *)local_208 = -*(s8 *)local_208;
            v4 = *(s8 *)(local_208 + 3);
            *(s8 *)(local_208 + 1) = -v6;
            v3 = *(s8 *)(local_208 + 4);
            *(s8 *)(local_208 + 2) = -v5;
            *(s8 *)(local_208 + 3) = -v4;
            *(s8 *)(local_208 + 4) = -v3;
            ((T *)self)->fn_008b2be0(a1, (u32)local_208);
            return v2 - v1;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1623);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
