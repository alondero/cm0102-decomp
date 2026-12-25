#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf430;
extern "C" s32 g_009cf85c;
extern "C" s32 g_009cf868;
extern "C" u8 g_00a78598[];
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
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_007ca030();
};

void T::fn_007ca030()
{
    u8 whole_frame[520];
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
    v3 = *(s32 *)(g_00adadfc + g_009cf85c * 4);
    v8 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78598, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 760);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v10 = *(s32 *)g_00ae23b4;
    for (v9 = 0; v9 < *(s32 *)g_00ae235c; v9 = v9 + 1) {
        v12 = *(s32 *)(v10 + 83);
        if (v12 != 0 && *(s32 *)v12 == g_009cf430) {
            v11 = *(s32 *)(v10 + 87);
            if (v11 != 0 && *(s32 *)v11 == g_009cf868) {
                *(s32 *)(v1 + (s16)v8++ * 4) = v10;
                *(s32 *)(v10 + 91) = *(s32 *)(v10 + 87);
            }
        }
        *(s32 *)(*(u8 (*)[260])(whole_frame + 4)) = *(s32 *)(v10 + 87);
        v10 = v10 + 581;
    }
    if ((s16)v8 >= 4) {
        fn_004afbd0(v1, v8, 4);
        v6 = 4;
        v7 = v1;
        do {
            ((T *)self)->fn_006830b0(*(s32 *)v7, g_009cf85c * 107 + g_00ae23d0, 1);
            v7 = v7 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
        v2 = *(s16 *)(v3 + 62);
        v4 = v2 - *(s8 *)(v3 + 193);
        if (v4 < v2) {
            do {
                v5 = g_009cf868 * 107 + g_00ae23d0;
                ((T *)self)->fn_006831a0(*(s32 *)((T *)v3)->fn_006826d0(v4), v5, 1);
                v4 = v4 + 1;
            } while (v4 < v2);
        }
    }
    fn_009452ca(v1);
}
