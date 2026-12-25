#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf8cc;
extern "C" s32 g_009cf8e0;
extern "C" u8 g_00aa1840[];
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
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_008fe3a0();
};

void T::fn_008fe3a0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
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
    s32 v16;
    v13 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1840, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 636);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v15 = *(s32 *)g_00ae23b4;
    for (v14 = 0; v14 < *(s32 *)g_00ae235c; v14 = v14 + 1, v15 = v15 + 581) {
        v16 = *(s32 *)(v15 + 87);
        if (v16 != 0 && *(s32 *)(v15 + 83) != 0 && *(s32 *)v16 == g_009cf8cc) {
            *(s32 *)(v1 + (s16)v13++ * 4) = v15;
        }
    }
    if ((s16)v13 >= 10) {
        fn_004afbd0(v1, v13, 10);
        v11 = 10;
        v12 = v1;
        do {
            ((T *)self)->fn_006830b0(*(s32 *)v12, g_009cf8e0 * 107 + g_00ae23d0, 1);
            v12 = v12 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
        v2 = -1;
        v3 = 255;
        do {
            v7 = g_00adadfc;
            v5 = g_009cf8e0;
            if (v2 != -1) {
                v6 = v2;
                v7 = *(s32 *)(*(s32 *)(v7 + v5 * 4) + 12);
                v5 = v6;
            }
            v4 = *(s32 *)(v7 + v5 * 4);
            v8 = 0;
            if (*(s16 *)(v4 + 62) > 0) {
                do {
                    v10 = *(s32 *)(v4 + 177) + v8 * 59;
                    if (*(s8 *)(v10 + 55) == 3) {
                        ((T *)self)->fn_006831a0(*(s32 *)v10, g_009cf8cc * 107 + g_00ae23d0, 1);
                        v2 = v3;
                        *(s32 *)(*(s32 *)(*(s32 *)(v4 + 177) + v8 * 59) + 96) = 0;
                    }
                    v8 = v8 + 1;
                } while (v8 < *(s16 *)(v4 + 62));
            }
            v2 = v2 + 1;
            v3 = (u8)v2;
        } while (v2 < 4);
        fn_009452ca(v1);
        return;
    }
    fn_009452ca(v1);
}
