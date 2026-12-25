#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009870f8[];
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cfa08;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    u32 fn_004022c0();
    s8 fn_005fa730(s32, s32, s32, s32, s32);
};

u32 T::fn_004022c0()
{
    u8 whole_frame[520];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v11 = 0;
    v14 = 0;
    *(s16 *)(self + 242) = 16;
    v24 = fn_00944e46(200);
    *(s32 *)(self + 238) = v24;
    if (v24 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009870f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 841);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v11;
        }
        return 0;
    }
    v13 = ((T *)g_00b5e134)->fn_005fa730(g_009cf7ac, *(s16 *)(self + 64), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
    v12 = v13;
    if (v13 > 0) {
        v21 = v13;
        v23 = (u32)&(*(s32 *)(whole_frame + 0));
        do {
            v22 = fn_0053b3d0(g_00ae23a8 + *(s32 *)v23 * 290);
            v23 = v23 + 4;
            *(s32 *)(*(s32 *)(self + 238) + v14 * 4) = v22;
            v14 = v14 + 1;
            v21 = v21 - 1;
        } while (v21 != 0);
        v12 = v13;
    }
    v16 = g_00ae23a8;
    for (v15 = 0; v15 < *(s32 *)g_00ae2350; v15 = v15 + 1, v16 = v16 + 290) {
        v20 = *(s32 *)(v16 + 113);
        if (v20 != 0 && *(s32 *)v20 == g_009cfa08 && v14 < 50) {
            v17 = 0;
            if (v12 > 0) {
                v19 = *(s32 *)(self + 238);
                v18 = v12;
                do {
                    if (*(s32 *)(*(s32 *)v19 + 83) == v16) {
                        v17 = 1;
                    }
                    v19 = v19 + 4;
                    v18 = v18 - 1;
                } while (v18 != 0);
                if (v17 != 0) {
                    goto L17_l;
                }
            }
            *(s32 *)(*(s32 *)(self + 238) + v14 * 4) = fn_0053b3d0(v16);
            v14 = v14 + 1;
            v12 = v13;
        }
    L17_l:;
        ;
    }
    if (v14 < 16) {
        return 0;
    }
    fn_00945333(*(s32 *)(self + 238) + v12 * 4, v14 - v12, 4, (u32)fn_004b07d0);
    v1 = fn_00944e46(64);
    v11 = 0;
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009870f8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 896);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v11;
        }
        return 0;
    }
    v10 = 0;
    v2 = 4;
    do {
        v9 = 0;
        v5 = 0;
        v3 = 4;
        do {
            v8 = fn_0090cfc0(4);
            v6 = v8;
            if (*(s32 *)(*(s32 *)(self + 238) + v8 * 4 + v5 * 4) == 0) {
                do {
                    v7 = fn_0090cfc0(4);
                    v6 = v7;
                } while (*(s32 *)(*(s32 *)(self + 238) + v7 * 4 + v5 * 4) == 0);
            }
            v4 = v6 * 4 + v5 * 4;
            v5 = v5 + 4;
            *(s32 *)(v1 + v10 * 4 + v9++ * 4) = *(s32 *)(v4 + *(s32 *)(self + 238));
            *(s32 *)(v4 + *(s32 *)(self + 238)) = 0;
            v3 = v3 - 1;
        } while (v3 != 0);
        v10 = v10 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    fn_009452ca(*(s32 *)(self + 238));
    *(s32 *)(self + 238) = v1;
    return 1;
}
