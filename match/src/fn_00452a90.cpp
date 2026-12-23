#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74350[];
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004528d0(s32, s32);
    u32 fn_00452a90(s32);
    double fn_007c2150(s32, s8, float);
    s32 fn_007c3920(s32, s8);
};

u32 T::fn_00452a90(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 v5;
    float v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x16f2);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v8 = *(s32 *)(self + 28) + *(s32 *)a1 * 106;
    if (*(s8 *)(v8 + 16) == 0) {
        return 0;
    }
    v3 = ((T *)self)->fn_004528d0(a1, 0);
    if (v3 == 0) {
        return 0;
    }
    *(s32 *)(v3 + 497) = -0x40800000;
    v1 = 0;
    v2 = 0;
    v10 = a1;
    do {
        v4 = *(s32 *)(a1 + v2 * 4 + 215);
        if (v4 != 0) {
            v9 = *(s32 *)(v4 + 97);
            if (v9 != 0 && *(s32 *)v4 < *(s32 *)g_00ae2364 && (*(s32 *)(v4 + 57) == v10 || *(s32 *)(v4 + 57) == fn_00540a50(v10, 0, 1))) {
                v7 = ((T *)*(s32 *)g_00b74350)->fn_007c3920(v9, 6);
                if (v7 != 0) {
                    v5 = (s32)((T *)*(s32 *)g_00b74350)->fn_007c2150(v7, 1, 6.5f);
                    if (v5 >= *(s8 *)(v8 + 16) / 2) {
                        v6 = ((T *)*(s32 *)g_00b74350)->fn_007c2150(v7, 17, 6.5f);
                        if (*(float *)(v3 + 497) != -1.0 && v6 <= *(float *)(v3 + 497)) {
                        } else {
                            *(float *)(v3 + 497) = v6;
                            *(s8 *)(v3 + 525) = v5;
                            fn_007e4920(v4, v3 + 501);
                            *(s16 *)(v3 + 526) = 0;
                            v1 = 1;
                        }
                    }
                    v10 = a1;
                }
            }
        }
        v2 = v2 + 1;
    } while (v2 < 50);
    return v1;
}
