#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ba0[];
extern "C" s32 g_009cfa0c;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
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
    u32 fn_0040fdf0();
    s8 fn_005fa730(s32, s32, s32, s32, s32);
};

u32 T::fn_0040fdf0()
{
    u8 whole_frame[920];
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
    s32 v13;
    s16 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v16 = 0;
    v11 = 0;
    *(s16 *)(self + 242) = 12;
    v27 = fn_00944e46(48);
    *(s32 *)(self + 238) = v27;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987ba0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 859);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v12 = ((T *)g_00b5e134)->fn_005fa730(*(s32 *)*(s32 *)(self + 4), *(s16 *)(self + 64), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
    v15 = v12;
    if (v12 > 0) {
        v24 = v12;
        v26 = (u32)&(*(s32 *)(whole_frame + 0));
        do {
            v25 = fn_0053b3d0(g_00ae23a8 + *(s32 *)v26 * 290);
            v26 = v26 + 4;
            *(s32 *)(*(s32 *)(self + 238) + v11 * 4) = v25;
            v11 = v11 + 1;
            v24 = v24 - 1;
        } while (v24 != 0);
        v15 = v12;
    }
    v19 = g_00ae23a8;
    v17 = 0;
    for (v18 = 0; v18 < *(s32 *)g_00ae2350; v18 = v18 + 1, v19 = v19 + 290) {
        v23 = *(s32 *)(v19 + 113);
        if (v23 != 0 && *(s32 *)v23 == g_009cfa0c && (s16)v16 < 100) {
            v20 = 0;
            if (v15 > 0) {
                v22 = *(s32 *)(self + 238);
                v21 = v15;
                do {
                    if (*(s32 *)(*(s32 *)v22 + 83) == v19) {
                        v20 = 1;
                    }
                    v22 = v22 + 4;
                    v21 = v21 - 1;
                } while (v21 != 0);
                if (v20 != 0) {
                    v16 = v17;
                    goto L17_l;
                }
                v16 = v17;
            }
            *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 520)) + (s16)v16++ * 4) = fn_0053b3d0(v19);
            v15 = v12;
            v17 = v16;
        }
    L17_l:;
        ;
    }
    if ((s16)v16 < *(s16 *)(self + 242)) {
        return 0;
    }
    fn_004afbd0((u32)(*(u8 (*)[400])(whole_frame + 520)), v16, (s8)(*(s8 *)(self + 242) - v15));
    v14 = 0;
    if (*(s16 *)(self + 242) - v12 > 0) {
        v13 = 0;
        do {
            *(s32 *)(*(s32 *)(self + 238) + v11 * 4) = *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 520)) + v13 * 4);
            v11 = v11 + 1;
            v14 = v14 + 1;
            v13 = v14;
        } while (v13 < *(s16 *)(self + 242) - v12);
    }
    fn_00945333(*(s32 *)(self + 238), v11, 4, (u32)fn_004b07d0);
    v1 = fn_00944e46(48);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00987ba0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 922);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v10 = 0;
    v2 = 3;
    do {
        v9 = 0;
        v5 = 0;
        v3 = 4;
        do {
            v8 = fn_0090cfc0(3);
            v6 = v8;
            if (*(s32 *)(*(s32 *)(self + 238) + v8 * 4 + v5 * 4) == 0) {
                do {
                    v7 = fn_0090cfc0(3);
                    v6 = v7;
                } while (*(s32 *)(*(s32 *)(self + 238) + v7 * 4 + v5 * 4) == 0);
            }
            v4 = v6 * 4 + v5 * 4;
            v5 = v5 + 3;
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
