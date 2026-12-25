#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf80c;
extern "C" s32 g_009cf810;
extern "C" s32 g_009cf854;
extern "C" u8 g_009e9f0c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_006399c0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00636a80();
};

u32 T::fn_00636a80()
{
    u8 whole_frame[672];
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
    *(s16 *)(self + 62) = 16;
    v10 = fn_00944e46(96);
    *(s32 *)(self + 167) = v10;
    if (v10 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9f0c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 264);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v7 = *(s32 *)g_00ae23b4;
    v4 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v6 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v9 = *(s32 *)(v7 + 87);
            if (v9 != 0 && (s16)v4 < 40 && *(s32 *)v9 == g_009cf854) {
                *(s32 *)((u32)(*(u8 (*)[160])(whole_frame + 0)) + (s16)v4++ * 4) = v7;
            } else if (v9 != 0) {
                v8 = *(s32 *)v9;
                if ((v8 == g_009cf80c || v8 == g_009cf810) && fn_006399c0(v7) != 0 && v6 < 78) {
                    v6 = v6 + 6;
                    *(s32 *)(v6 + *(s32 *)(self + 167) + 18) = v7;
                    *(s8 *)(v6 + *(s32 *)(self + 167) + 23) = 0;
                }
            }
            v5 = v5 + 1;
            v7 = v7 + 581;
        } while (v5 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    fn_004afbd0((u32)(*(u8 (*)[160])(whole_frame + 0)), v4, 4);
    v1 = 0;
    v2 = (u32)(*(u8 (*)[160])(whole_frame + 0));
    do {
        v3 = v2 + 4;
        *(s32 *)(v1 + *(s32 *)(self + 167)) = *(s32 *)v2;
        *(s8 *)(v1 + *(s32 *)(self + 167) + 5) = 0;
        v1 = v1 + 6;
        v2 = v3;
    } while (v1 < 24);
    return 1;
}
