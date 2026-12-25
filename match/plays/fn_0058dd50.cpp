#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c74f4[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    s32 fn_0058d610(s32);
    void fn_0058dd50();
};

#pragma optimize("p", on)
void T::fn_0058dd50()
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    double v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v12 = fn_00945501(*(s32 *)g_00ae2350, 44);
    v9 = 0;
    *(s32 *)self = v12;
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c74f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 730);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v6 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        *&(*(s32 *)(whole_frame + 4)) = 0;
        do {
            v8 = *&(*(s32 *)(whole_frame + 4));
            *(s32 *)(v9 + *(s32 *)self) = v6;
            v7 = *(double *)(v8 + g_00ae23a8 + 168) * 0.028571428571428574;
            v11 = v9 + 20;
            v10 = 6;
            do {
                v11 = v11 + 4;
                v10 = v10 - 1;
                *(s32 *)(v11 + *(s32 *)self - 4) = (s32)(v7 * 1000.0);
            } while (v10 != 0);
            v6 = v6 + 1;
            *(float *)(v9 + *(s32 *)self + 12) = v7;
            v5 = *(s32 *)g_00ae2350;
            v9 = v9 + 44;
            *&(*(s32 *)(whole_frame + 4)) += 290;
        } while (v6 < v5);
    }
    v1 = ((T *)self)->fn_0058d610((u32)&(*(s32 *)(whole_frame + 4)));
    v2 = 0;
    if (*&(*(s32 *)(whole_frame + 4)) > 0) {
        v3 = v1;
        do {
            v4 = v3 + 4;
            *(s16 *)(*(s32 *)v3 + 18) = *(s16 *)(*(s32 *)v3 + 16);
            *(s16 *)(*(s32 *)v3 + 16) = v2++ + 1;
            v3 = v4;
        } while (v2 < *&(*(s32 *)(whole_frame + 4)));
    }
    fn_009452ca(v1);
}
