#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf80c;
extern "C" s32 g_009cf810;
extern "C" s32 g_009cf850;
extern "C" u8 g_009e9f84[];
extern "C" u8 g_009e9fc0[];
extern "C" u8 g_009e9fd0[];
extern "C" u8 g_009e9fe4[];
extern "C" u8 g_009e9ff4[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_00545880(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    u32 fn_00638e30();
};

u32 T::fn_00638e30()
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
    s32 v11;
    s32 v12;
    v4 = 0;
    *(s16 *)(self + 62) = 20;
    v12 = fn_00944e46(120);
    *(s32 *)(self + 167) = v12;
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9f84, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 282);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v8 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v7 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v11 = *(s32 *)(v8 + 87);
            if (v11 != 0 && (s16)v4 < 40 && *(s32 *)v11 == g_009cf850) {
                *(s32 *)((u32)(*(u8 (*)[160])(whole_frame + 0)) + (s16)v4++ * 4) = v8;
                v5 = v4;
            } else if (v11 != 0) {
                v10 = *(s32 *)v11;
                if (v10 == g_009cf80c || v10 == g_009cf810) {
                    v9 = fn_00545880(v8);
                    if (strcmp((s8 *)v9, (s8 *)g_009e9ff4) != 0) {
                        if (strcmp((s8 *)v9, (s8 *)g_009e9fe4) != 0) {
                            if (strcmp((s8 *)v9, (s8 *)g_009e9fd0) != 0) {
                                if (strcmp((s8 *)v9, (s8 *)g_009e9fc0) != 0) {
                                    goto L25_l;
                                }
                            }
                        }
                    }
                    if (v7 < 24) {
                        *(s32 *)(v7 + *(s32 *)(self + 167) + 96) = v8;
                        *(s8 *)(v7 + *(s32 *)(self + 167) + 101) = 0;
                        v7 = v7 + 6;
                    }
                L25_l:;
                    ;
                    v4 = v5;
                }
            }
            v6 = v6 + 1;
            v8 = v8 + 581;
        } while (v6 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    fn_004afbd0((u32)(*(u8 (*)[160])(whole_frame + 0)), v4, 16);
    v1 = 0;
    v2 = (u32)(*(u8 (*)[160])(whole_frame + 0));
    do {
        v3 = v2 + 4;
        *(s32 *)(v1 + *(s32 *)(self + 167)) = *(s32 *)v2;
        *(s8 *)(v1 + *(s32 *)(self + 167) + 5) = 0;
        v1 = v1 + 6;
        v2 = v3;
    } while (v1 < 96);
    return 1;
}
