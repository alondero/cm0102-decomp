#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7ae0[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_009e7f74[];
extern "C" u8 g_009e7f98[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00417c10(s32, s32);
    void fn_0062cf70();
    s8 fn_0062d140(s32, s32, s32);
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_0062cf70()
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v9 = 0;
    v8 = fn_00944e46(*(s32 *)g_00ae2364 * 31);
    *(s32 *)self = v8;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2000);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v4 = *(s32 *)g_00ae23bc;
    v3 = 0;
    if (*(s32 *)g_00ae2364 > 0) {
        v1 = 0;
        v2 = 0;
        do {
            ((T *)v8)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_00ae2c90);
            *(s16 *)(v8 + 12) = v9;
            *(s16 *)(v8 + 8) = 0x2710;
            *(s16 *)(v8 + 10) = 0x2710;
            *(s8 *)(v8 + 18) = -1;
            *(s32 *)(v8 + 14) = -1;
            *(s32 *)(v8 + 20) = -1;
            *(s32 *)(v8 + 24) = -1;
            *(s8 *)(v8 + 29) = -1;
            *(s8 *)(v8 + 30) = 50;
            if (*(s32 *)(v4 + 97) != v9) {
                v7 = fn_0090cfc0(82);
                if (*(s32 *)((u32)g_009e7ae0 + v7 * 13) != 0 && fn_0090cfc0(10) == 0) {
                    *(s8 *)(v8 + 18) = v7;
                    v2 = v2 + 1;
                }
                if (fn_0090cfc0(100) == 0) {
                    v6 = fn_0090cfc0(12);
                    v5 = ((T *)self)->fn_0062d140(v6, -1, v4);
                    ((T *)self)->fn_0062d250(v5, 1, v4, 0, 1, -1, 0, 0);
                    v1 = v1 + 1;
                }
                v9 = 0;
            }
            v3 = v3 + 1;
            v4 = v4 + 110;
            v8 = v8 + 31;
        } while (v3 < *(s32 *)g_00ae2364);
    } else {
        v1 = 0;
        v2 = 0;
    }
    fn_00944c9f((u32)g_00de1f64, (u32)g_009e7f98, v2);
    fn_00944c9f((u32)g_00de1f64, (u32)g_009e7f74, v1);
}
