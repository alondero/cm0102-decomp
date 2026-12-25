#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccb5c[];
extern "C" s32 g_009cf5d4;
extern "C" s32 g_009cf5d8;
extern "C" s32 g_009cf764;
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
    void fn_005bc780();
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

void T::fn_005bc780()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v2 = *(s32 *)(g_00adadfc + g_009cf5d4 * 4);
    v9 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ccb5c, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 654);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v11 = *(s32 *)g_00ae23b4;
    v10 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v13 = *(s32 *)(v11 + 87);
            if (v13 != 0 && *(s32 *)(v11 + 83) != 0) {
                v12 = *(s32 *)(v11 + 96);
                if (v12 != 0 && *(s32 *)v13 == g_009cf764 && *(s32 *)v12 == g_009cf5d8) {
                    *(s32 *)(v1 + (s16)v9++ * 4) = v11;
                }
            }
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < *(s32 *)g_00ae235c);
        if ((s16)v9 != 0) {
            fn_004afbd0(v1, v9, 4);
            v7 = 6;
            if (*(s16 *)(self + 64) != 2001) {
                v7 = 4;
            }
            v6 = v7;
            if (v6 > 0) {
                v8 = v1;
                do {
                    ((T *)self)->fn_006830b0(*(s32 *)v8, g_009cf5d4 * 107 + g_00ae23d0, 1);
                    v8 = v8 + 4;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            for (v3 = 0; v3 < *(s16 *)(v2 + 62); v3 = v3 + 1) {
                if (*(s8 *)(((T *)v2)->fn_006826d0(v3) + 55) == 3) {
                    v5 = g_009cf764 * 107 + g_00ae23d0;
                    ((T *)self)->fn_006831a0(*(s32 *)((T *)v2)->fn_006826d0(v3), v5, 1);
                    v4 = g_009cf5d8 * 107 + g_00ae23d0;
                    *(s32 *)(*(s32 *)((T *)v2)->fn_006826d0(v3) + 96) = v4;
                }
            }
            fn_009452ca(v1);
            return;
        }
    }
    fn_009452ca(v1);
}
