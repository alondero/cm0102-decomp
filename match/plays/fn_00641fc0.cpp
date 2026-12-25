#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf578;
extern "C" s32 g_009cf57c;
extern "C" s32 g_009cf580;
extern "C" s32 g_009cf584;
extern "C" s32 g_009cf588;
extern "C" u8 g_009ea2a8[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00641fc0();
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

void T::fn_00641fc0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v4 = g_00adadfc;
    v3 = *(s32 *)(v4 + g_009cf578 * 4);
    v11 = 0;
    v7 = *(s32 *)(v4 + g_009cf57c * 4);
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea2a8, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1049);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v13 = *(s32 *)g_00ae23b4;
    for (v12 = 0; v12 < *(s32 *)g_00ae235c; v12 = v12 + 1, v13 = v13 + 581) {
        v15 = *(s32 *)(v13 + 87);
        if (v15 != 0) {
            v14 = *(s32 *)v15;
            if (v14 == g_009cf580 || v14 == g_009cf584 || v14 == g_009cf588) {
                *(s32 *)(v1 + (s16)v11++ * 4) = v13;
            }
        }
    }
    if ((s16)v11 >= 6) {
        fn_004afbd0(v1, v11, 6);
        v9 = 6;
        v10 = v1;
        do {
            ((T *)self)->fn_006830b0(*(s32 *)v10, g_009cf578 * 107 + g_00ae23d0, 1);
            v10 = v10 + 4;
            v9 = v9 - 1;
        } while (v9 != 0);
        v2 = *(s16 *)(v3 + 62);
        for (v5 = 0; v5 < v2; v5 = v5 + 1) {
            if (*(s8 *)(((T *)v3)->fn_006826d0(v5) + 55) == 3) {
                v8 = g_009cf580 * 107 + g_00ae23d0;
                ((T *)self)->fn_006831a0(*(s32 *)((T *)v3)->fn_006826d0(v5), v8, 1);
            }
            if (*(s8 *)(((T *)v7)->fn_006826d0(v5) + 55) == 3) {
                v6 = g_009cf580 * 107 + g_00ae23d0;
                ((T *)self)->fn_006831a0(*(s32 *)((T *)v7)->fn_006826d0(v5), v6, 1);
            }
        }
    }
    fn_009452ca(v1);
}
