#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5f0;
extern "C" s32 g_009cf5f4;
extern "C" s32 g_009cf5f8;
extern "C" s32 g_009cf5fc;
extern "C" s32 g_009cf600;
extern "C" s32 g_009cf604;
extern "C" s32 g_009cf608;
extern "C" u8 g_00a8b578[];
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
    void fn_00890980();
};

void T::fn_00890980()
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
    v2 = *(s32 *)(g_00adadfc + g_009cf5f0 * 4);
    v9 = 0;
    v1 = fn_00944e46(288);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b578, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 548);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v11 = *(s32 *)g_00ae23b4;
    v10 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            if ((s16)v9 >= 72) {
                break;
            }
            v13 = *(s32 *)(v11 + 87);
            if (v13 != 0 && *(s32 *)(v11 + 83) != 0) {
                v12 = *(s32 *)v13;
                if (v12 == g_009cf5f8 || v12 == g_009cf600 || v12 == g_009cf608 || v12 == g_009cf5fc || v12 == g_009cf604 || v12 == g_009cf5f4) {
                    *(s32 *)(v1 + (s16)v9++ * 4) = v11;
                }
            }
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < *(s32 *)g_00ae235c);
        if ((s16)v9 != 0) {
            fn_004afbd0(v1, v9, 3);
            v7 = 3;
            v8 = v1;
            do {
                ((T *)self)->fn_006830b0(*(s32 *)v8, g_009cf5f0 * 107 + g_00ae23d0, 1);
                v8 = v8 + 4;
                v7 = v7 - 1;
            } while (v7 != 0);
            for (v3 = 0; v3 < *(s16 *)(v2 + 62); v3 = v3 + 1) {
                v5 = *(s32 *)(v2 + 177);
                v4 = v3 * 59 + v5;
                if (*(s8 *)(v3 * 59 + v5 + 55) == 3) {
                    ((T *)self)->fn_006831a0(*(s32 *)v4, g_009cf5f8 * 107 + g_00ae23d0, 1);
                }
            }
        }
    }
    fn_009452ca(v1);
}
