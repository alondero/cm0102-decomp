#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_0055e5f0();
struct T {
    void fn_00556d00(s32, s16);
    void fn_007e8590(s32);
};

void T::fn_00556d00(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    v1 = *(s32 *)(self + 4) + a2 * 20;
    v2 = 0;
    while (v2 < 4) {
        v13 = *(s8 *)(v2 + v1 + 12);
        if (v13 != -1) {
            ((T *)*(s32 *)(*(s32 *)self + v13 * 4))->fn_007e8590(a1);
            if (v2 == 3) {
                *(s32 *)local_208 = a1;
                                *(s32 *)(local_208 + 4) = *(s32 *)*(s32 *)(a1 * 110 + *(s32 *)g_00ae23bc + 26);
                v5 = fn_00946464((u32)local_208, *(s32 *)(self + 12), *(s16 *)(self + 18), 8, (u32)fn_0055e5f0);
                if (v5 == 0) {
                    v8 = *(s32 *)(a1 * 110 + *(s32 *)g_00ae23bc + 30);
                    if (v8 != 0) {
                        *(s32 *)(local_208 + 4) = *(s32 *)v8;
                        v5 = fn_00946464((u32)local_208, *(s32 *)(self + 12), *(s16 *)(self + 18), 8, (u32)fn_0055e5f0);
                        if (v5 != 0) {
                            goto L7_l;
                        }
                    }
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1149);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L8_l;
                }
            L7_l:;
                ;
                *(s16 *)(self + 18) -= 1;
                v4 = *(s32 *)(self + 12);
                v3 = *(s16 *)(self + 18);
                *(__int64 *)v5 = *(__int64 *)(v4 + v3 * 8);
                fn_00945333(*(s32 *)(self + 12), *(s16 *)(self + 18), 8, (u32)fn_0055e5f0);
            }
        }
    L8_l:;
        ;
        v2 = v2 + 1;
    }
    *(s8 *)v1 = -1;
    *(s16 *)(v1 + 2) = -1;
}
