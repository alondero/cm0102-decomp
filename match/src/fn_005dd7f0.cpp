#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd488[];
extern "C" u8 g_009cf55c[];
extern "C" u8 g_009cf564[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_005dd7f0();
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_005dd7f0()
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    *(s16 *)(self + 62) = 19;
    if (*(s16 *)(self + 64) != 2000) {
        *(s16 *)(self + 62) = 18;
    }
    v1 = 0;
    *(s16 *)(self + 167) = -1;
    v4 = 0;
    v7 = fn_00944e46(*(s16 *)(self + 62) * 59);
    *(s32 *)(self + 177) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 315);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = *(s32 *)g_00ae23b4;
    for (v3 = 0; v3 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v3 = v3 + 1, v2 = v2 + 581) {
        v5 = *(s32 *)(v2 + 87);
        if (v5 != 0) {
            v6 = *(s32 *)(v2 + 96);
            if (v6 != 0 && *(s32 *)v6 == *(s32 *)g_009cf55c && *(s32 *)v5 == *(s32 *)g_009cf564) {
                if (v1 >= *(s16 *)(self + 62)) {
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 332);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    *(s32 *)(v2 + 87) = 0;
                    break;
                }
                ((T *)self)->fn_00687430(v4, v2, 0, 0);
                if (fn_00540a50(v2, (u32)&local_204, 1) != 0 && *&local_204 == 0) {
                    *(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 55) = -4;
                }
                v1 = v1 + 1;
                v4 = v1;
            }
        }
    }
    return v1 == *(s16 *)(self + 62);
}
