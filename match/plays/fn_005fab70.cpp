#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf0d8[];
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf3f4;
extern "C" s32 g_009cf488;
extern "C" u8 g_009cf76c[];
extern "C" s32 g_009cf7bc;
extern "C" s32 g_009cf964;
extern "C" s32 g_009cfa18;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a4;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005fab70();
};

void T::fn_005fab70()
{
    u8 whole_frame[592];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v8 = *(s32 *)g_00ae2350;
    v4 = 0;
    v10 = g_00ae23a8;
    v5 = 0;
    for (v9 = 0; v9 < v8; v9 = v9 + 1) {
        if (v4 >= 20) {
            break;
        }
        if (*(s8 *)(v10 + 133) >= 13) {
            v13 = *(s32 *)v10;
            if (v13 != g_009cf2e4 && v13 != g_009cf488 && *(s32 *)(v10 + 113) != g_00ae23a4 + g_009cfa18 * 198) {
                v4 = v5 + 1;
                *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 0)) + v5 * 4) = v10;
                v5 = v4;
            } else {
                v4 = v5;
            }
        }
        v10 = v10 + 290;
    }
    if (v4 >= 1) {
        v3 = *(s32 *)self;
        for (v1 = 0; v1 < *(s16 *)(self + 4); v1 = v1 + 1, v3 = v3 + 34) {
            v7 = *(s32 *)v3;
            if (v7 != g_009cf7bc && v7 != g_009cf964) {
                if (v7 == *(s32 *)g_009cf76c) {
                    v6 = g_009cf224;
                    if (*(s32 *)(v3 + 6) == v6) {
                        v2 = g_009cf3f4;
                    } else {
                        *(s32 *)(v3 + 6) = v6;
                        goto L21_l;
                    }
                } else {
                    goto L21_l;
                }
            } else {
                v2 = *(s32 *)*(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 0)) + fn_0090cfc0(v4) * 4);
            }
            *(s32 *)(v3 + 6) = v2;
        L21_l:;
            ;
        }
        return;
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cf0d8, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 847);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
