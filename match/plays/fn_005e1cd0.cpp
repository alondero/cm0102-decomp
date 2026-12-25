#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd640[];
extern "C" s32 g_009cf254;
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf280;
extern "C" s32 g_009cf294;
extern "C" s32 g_009cf29c;
extern "C" s32 g_009cf2a8;
extern "C" s32 g_009cf2d4;
extern "C" s32 g_009cf33c;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf3d0;
extern "C" s32 g_009cf420;
extern "C" s32 g_009cf428;
extern "C" s32 g_009cf4f4;
extern "C" s32 g_009cf504;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cfa1c;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    u32 fn_005e1cd0();
    s8 fn_005fa730(s32, s32, s32, s32, s32);
};

u32 T::fn_005e1cd0()
{
    u8 whole_frame[520];
    s32 self = (s32)this;




    s16 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    v2 = 0;
    v1 = 0;
    *(s32 *)(self + 242) = 12;
    v14 = fn_00944e46(48);
    *(s32 *)(self + 238) = v14;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd640, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 891);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v13 = *(s16 *)(self + 64);
    if (v13 == 2001) {
        *(s32 *)*(s32 *)(self + 238) = fn_0053b3d0(g_00ae23a8 + g_009cf29c * 290);
        *(s32 *)(*(s32 *)(self + 238) + 4) = fn_0053b3d0(g_00ae23a8 + g_009cf260 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 8) = fn_0053b3d0(g_00ae23a8 + g_009cf2a8 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 12) = fn_0053b3d0(g_00ae23a8 + g_009cf294 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 16) = fn_0053b3d0(g_00ae23a8 + g_009cf3d0 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 20) = fn_0053b3d0(g_00ae23a8 + g_009cf33c * 290);
        *(s32 *)(*(s32 *)(self + 238) + 24) = fn_0053b3d0(g_00ae23a8 + g_009cf2d4 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 28) = fn_0053b3d0(g_00ae23a8 + g_009cf428 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 32) = fn_0053b3d0(g_00ae23a8 + g_009cf4f4 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 36) = fn_0053b3d0(g_00ae23a8 + g_009cf504 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 40) = fn_0053b3d0(g_00ae23a8 + g_009cf420 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 44) = fn_0053b3d0(g_00ae23a8 + g_009cf254 * 290);
        return 1;
    }
    *&(*(s32 *)(whole_frame + 0)) = -1;
    *&(*(s32 *)(whole_frame + 4)) = -1;
    v7 = ((T *)g_00b5e134)->fn_005fa730(g_009cf7a8, v13, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
    if (v7 > 0) {
        v12 = (u32)&(*(s32 *)(whole_frame + 0));
        do {
            v11 = fn_0053b3d0(g_00ae23a8 + *(s32 *)v12 * 290);
            v12 = v12 + 4;
            *(s32 *)(*(s32 *)(self + 238) + v2++ * 4) = v11;
            v1 = v2;
        } while (v2 < v7);
    }
    v4 = g_00ae23a8;
    for (v3 = 0; v3 < *(s32 *)g_00ae2350; v3 = v3 + 1, v4 = v4 + 290) {
        if (v1 >= *(s32 *)(self + 242)) {
            break;
        }
        v10 = *(s32 *)(v4 + 113);
        if (v10 == 0 || *(s32 *)v10 != g_009cfa1c) {
            v9 = *(s16 *)(self + 64);
            if (v9 == 1999) {
                if (*(s32 *)v4 != g_009cf36c) {
                    if (v9 == v9) {
                        goto L15_l;
                    }
                } else {
                    goto L16_l;
                }
            }
            if (*(s32 *)v4 == g_009cf280) {
                goto L16_l;
            }
        L15_l:;
            ;
            if (*(s32 *)v4 != g_009cf3d0) {
                goto L23_l;
            }
        }
    L16_l:;
        ;
        v5 = 0;
        if (v7 > 0) {
            v8 = *(s32 *)(self + 238);
            v6 = v7;
            do {
                if (*(s32 *)(*(s32 *)v8 + 83) == v4) {
                    v5 = 1;
                }
                v8 = v8 + 4;
                v6 = v6 - 1;
            } while (v6 != 0);
            if (v5 != 0) {
                goto L23_l;
            }
        }
        *(s32 *)(*(s32 *)(self + 238) + v1++ * 4) = fn_0053b3d0(v4);
    L23_l:;
        ;
    }
    if (v1 != *(s32 *)(self + 242)) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cd640, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 956);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00945333(*(s32 *)(self + 238), v1, 4, (u32)fn_004b07d0);
    return 1;
}
