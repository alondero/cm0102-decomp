#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf2dc[];
extern "C" u8 g_009cf6e8[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cf6f8[];
extern "C" u8 g_009cf80c[];
extern "C" u8 g_009ea0b8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0063b0c0();
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_0063b0c0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v1 = 0;
    *(s16 *)(self + 62) = 4;
    v14 = fn_00944e46(236);
    *(s32 *)(self + 177) = v14;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea0b8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 181);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v11 = 0; v11 < *(s32 *)g_00ae235c; v11 = v11 + 1, v12 = v12 + 581) {
        v13 = *(s32 *)(v12 + 83);
        if (v13 != 0 && *(s32 *)v13 == *(s32 *)g_009cf2dc && *(s32 *)(v12 + 475) == *(s32 *)g_009cf6e8 && v1 < *(s16 *)(self + 62)) {
            ((T *)self)->fn_00687430((s8)v1++, v12, 0, 0);
        }
        if (v1 == *(s16 *)(self + 62)) {
            break;
        }
    }
    v9 = *(s32 *)g_00ae23b4;
    for (v8 = 0; v8 < *(s32 *)g_00ae235c; v8 = v8 + 1, v9 = v9 + 581) {
        v10 = *(s32 *)(v9 + 83);
        if (v10 != 0 && *(s32 *)v10 == *(s32 *)g_009cf2dc && *(s32 *)(v9 + 475) == *(s32 *)g_009cf6f0 && v1 < *(s16 *)(self + 62)) {
            ((T *)self)->fn_00687430((s8)v1++, v9, 0, 0);
        }
        if (v1 == *(s16 *)(self + 62)) {
            break;
        }
    }
    v6 = *(s32 *)g_00ae23b4;
    for (v5 = 0; v5 < *(s32 *)g_00ae235c; v5 = v5 + 1, v6 = v6 + 581) {
        v7 = *(s32 *)(v6 + 83);
        if (v7 != 0 && *(s32 *)v7 == *(s32 *)g_009cf2dc && *(s32 *)(v6 + 475) == *(s32 *)g_009cf6f8 && v1 < *(s16 *)(self + 62)) {
            ((T *)self)->fn_00687430((s8)v1++, v6, 0, 0);
        }
        if (v1 == *(s16 *)(self + 62)) {
            break;
        }
    }
    v3 = *(s32 *)g_00ae23b4;
    for (v2 = 0; v2 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v2 = v2 + 1, v3 = v3 + 581) {
        if (v1 >= *(s16 *)(self + 62)) {
            break;
        }
        v4 = *(s32 *)(v3 + 87);
        if (v4 != 0 && *(s32 *)v4 == *(s32 *)g_009cf80c) {
            ((T *)self)->fn_00687430((s8)v1++, v3, 0, 0);
        }
    }
    return v1 == *(s16 *)(self + 62);
}
