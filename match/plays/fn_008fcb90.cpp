#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf8d8;
extern "C" s32 g_009cf8dc;
extern "C" s32 g_009cf8e0;
extern "C" u8 g_00aa180c[];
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
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004c0a40();
struct T {
    u32 fn_008fcb90();
};

u32 T::fn_008fcb90()
{
    u8 whole_frame[832];
    s32 self = (s32)this;





    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v3 = 0;
    v2 = 0;
    v13 = 0;
    v12 = 0;
    v15 = 0;
    *(s16 *)(self + 62) = 64;
    v18 = fn_00944e46(384);
    *(s32 *)(self + 167) = v18;
    if (v18 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa180c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 322);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v16 = *(s32 *)g_00ae23b4;
    for (v14 = 0; v14 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v14 = v14 + 1) {
        v17 = *(s32 *)(v16 + 87);
        if (v17 != 0 && v13 < 30 && *(s32 *)v17 == g_009cf8e0) {
            *(s32 *)((u32)(*(u8 (*)[100])(whole_frame + 0)) + v13++ * 4) = v16;
        } else if (v17 != 0) {
            if (*(s32 *)v17 == g_009cf8dc && v3 < 20) {
                *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 120)) + v3++ * 4) = v16;
            } else if (v17 != 0 && *(s32 *)v17 == g_009cf8d8) {
                v15 = v15 + 1;
                *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(self + 62) * 6 - v15 * 6) = v16;
                *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(self + 62) * 6 - v15 * 6 + 5) = 0;
                *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(self + 62) * 6 - v15 * 6 + 4) = 1;
            }
        }
        v16 = v16 + 581;
        v2 = v3;
        v12 = v13;
    }
    fn_00945333((u32)(*(u8 (*)[100])(whole_frame + 0)), v12, 4, (u32)fn_004c0a40);
    v9 = 0;
    v8 = 26;
    v10 = (u32)(*(u8 (*)[20])(whole_frame + 100));
    do {
        v11 = v10 - 4;
        *(s32 *)(v9 + *(s32 *)(self + 167)) = *(s32 *)v10;
        *(s8 *)(v9 + *(s32 *)(self + 167) + 5) = 0;
        *(s8 *)(v9 + *(s32 *)(self + 167) + 4) = 1;
        v9 = v9 + 6;
        v8 = v8 - 1;
        v10 = v11;
    } while (v8 != 0);
    v1 = v2;
    v7 = v1 - 1;
    if (v7 >= 0) {
        v5 = (u32)(*(u8 (*)[200])(whole_frame + 120)) + v7 * 4;
        v4 = 156;
        do {
            v6 = v5 - 4;
            *(s32 *)(v4 + *(s32 *)(self + 167)) = *(s32 *)v5;
            *(s8 *)(v4 + *(s32 *)(self + 167) + 5) = 0;
            *(s8 *)(v4 + *(s32 *)(self + 167) + 4) = 1;
            v4 = v4 + 6;
            v1 = v1 - 1;
            v5 = v6;
        } while (v1 != 0);
    }
    return 1;
}
