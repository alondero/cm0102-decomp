#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0054cab0(s32, s32);
    s32 fn_0086f5b0(s32, s32);
    u32 fn_0086f950(s32);
};

u32 T::fn_0086f950(s32 a1)
{
    u8 whole_frame[528];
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
    v11 = 0;
    v3 = *(s32 *)(g_00adadfc + a1 * 4);
    if (*(s8 *)(v3 + 67) != 2) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x104e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = 0;
    if (*(s16 *)(v3 + 62) > 0) {
        v1 = 0;
        v5 = 0;
        v6 = 0;
        while (1) {
            v2 = *(s32 *)(v5 * 59 + *(s32 *)(v3 + 177));
            v12 = *(s32 *)(v2 + 207);
            if (v12 != v11 && *(s32 *)(v12 + 57) != v11) {
                v10 = ((T *)(u32)g_00ae2c90)->fn_0054cab0((u32)(*(u8 (*)[8])(whole_frame + 8)), 2);
                v9 = *(s32 *)(v2 + 207);
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)v10;
                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 0)), v9 + 62) == 0) {
                    v8 = ((T *)self)->fn_0086f5b0(v9, 1);
                    if (v8 != 0) {
                        v7 = *(s32 *)(v8 + 206);
                        if (v7 > v6) {
                            v1 = *(s32 *)(v2 + 207);
                            v6 = v7;
                        }
                    }
                }
            }
            v5 = v5 + 1;
            if (v5 >= *(s16 *)(v3 + 62)) {
                break;
            }
            v11 = 0;
        }
    }
    return v1;
}
