#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8e6c[];
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf5b4;
extern "C" s32 g_009cf764;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00553cb0();
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

void T::fn_00553cb0()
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
    v8 = 0;
    v2 = *(s32 *)(g_00adadfc + g_009cf5b4 * 4);
    v7 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8e6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 598);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v9 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            if (fn_0053b900(v9) != 0) {
                break;
            }
            v10 = *(s32 *)(v9 + 87);
            if (v10 != 0) {
                v11 = *(s32 *)(v9 + 83);
                if (v11 != 0 && *(s32 *)v11 == g_009cf2c0 && *(s32 *)v10 == g_009cf764) {
                    *(s32 *)(v1 + (s16)v7++ * 4) = v9;
                }
            }
            v8 = v8 + 1;
            v9 = v9 + 581;
        } while (v8 < *(s32 *)g_00ae235c);
        if ((s16)v7 == 0) {
        } else {
            fn_004afbd0(v1, v7, 4);
            v5 = 4;
            v6 = v1;
            do {
                ((T *)self)->fn_006830b0(*(s32 *)v6, g_009cf5b4 * 107 + g_00ae23d0, 1);
                v6 = v6 + 4;
                v5 = v5 - 1;
            } while (v5 != 0);
            for (v3 = 0; v3 < *(s16 *)(v2 + 62); v3 = v3 + 1) {
                if (*(s8 *)(((T *)v2)->fn_006826d0(v3) + 55) == 3) {
                    v4 = g_009cf764 * 107 + g_00ae23d0;
                    ((T *)self)->fn_006831a0(*(s32 *)((T *)v2)->fn_006826d0(v3), v4, 1);
                }
            }
            fn_009452ca(v1);
            return;
        }
    }
    fn_009452ca(v1);
}
