#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009c7848[];
extern "C" u8 g_00ad6a70[];
extern "C" u8 g_00ad6a90[];
extern "C" u8 g_00ad6aac[];
extern "C" u8 g_00ad6ab0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_009326e0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[512];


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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v8 = 0;
    if (a4 != 20) {
        v1 = fn_00944cf1(0xa3191);
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad6ab0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 82);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        *(s32 *)(v1 + 0xa318d) = 0;
        *(s32 *)(v1 + 0xa3189) = 0;
        *(s32 *)(v1 + 0xa3185) = 0;
        *(s32 *)(v1 + 4) = a3;
        if (a3 == 1) {
            v13 = fn_00945b00(a1, (u32)g_009c7848);
            *(s32 *)v1 = v13;
            if (v13 == 0) {
                v16 = fn_00945b00(a1, (u32)g_00ad6aac);
                *(s32 *)v1 = v16;
                if (v16 == 0) {
                    fn_00944c94(v1);
                    return 0;
                }
                v17 = v1 + 25;
                *(s32 *)v17 = a5;
                *(s32 *)(v1 + 29) = a4;
                *(s32 *)(v1 + 33) = 0;
                fn_00945ce6(v17, 0x416ec, 1, v16);
                goto L26_l;
            }
            v15 = v1 + 25;
            if (fn_00945bfe(v15, 12, 1, v13) != 0) {
                v14 = 0;
                if (*(s32 *)v15 == 1) {
                    *(s32 *)v15 = 3;
                    v14 = 1;
                }
                if (*(s32 *)v15 == 2) {
                    *(s32 *)v15 = 4;
                    v14 = 1;
                }
                fn_00945bfe(v15 + 12, 268, v14 != 0 ? 250 : 1000, v13);
            }
        } else {
            v10 = fn_00945b00(a1, (u32)g_0098f928);
            *(s32 *)v1 = v10;
            if (v10 == 0) {
                fn_00944c94(v1);
                return 0;
            }
            v12 = v1 + 25;
            if (fn_00945bfe(v12, 12, 1, v10) != 0) {
                v11 = 0;
                if (*(s32 *)v12 == 1) {
                    *(s32 *)v12 = 3;
                    v11 = 1;
                }
                if (*(s32 *)v12 == 2) {
                    *(s32 *)v12 = 4;
                    v11 = 1;
                }
                fn_00945bfe(v12 + 12, 268, v11 != 0 ? 250 : 1000, v10);
            }
        }
        v8 = 0;
    L26_l:;
        ;
        v9 = *(s32 *)(v1 + 25);
        if (v9 != 3 && v9 != 4) {
            fn_00945a09(*(s32 *)v1);
            *(s32 *)v1 = v8;
            fn_00944c94(v1);
            return 0;
        }
        v4 = *(s32 *)(v1 + 33);
        v6 = 0;
        v5 = 0;
        v6 = 0;
        if (v4 > 0) {
            v7 = v1 + 45;
            do {
                if (strcmp((s8 *)v7, (s8 *)a2) == 0) {
                    v5 = 1;
                    goto L37_l;
                }
                v6 = v6 + 1;
                v7 = v7 + 268;
            } while (v6 < v4);
            v5 = 0;
        }
    L37_l:;
        ;
        *(s32 *)(v1 + 20) = 0;
        *(s32 *)(v1 + 16) = 0;
        if (a3 == 0) {
            if (v5 != 0) {
                *(s32 *)(v1 + 12) = v6;
                fn_00946a22(*(s32 *)v1, *(s32 *)(v1 + v6 * 268 + 37), 0);
                *(s32 *)(v1 + 8) = 0;
                return v1;
            }
            fn_00944c9f((u32)g_00de1f64, (u32)g_00ad6a90, a2);
            fn_00945a09(*(s32 *)v1);
            *(s32 *)v1 = 0;
            fn_00944c94(v1);
            return 0;
        }
        if (v5 != 0) {
            fn_00944c9f((u32)g_00de1f64, (u32)g_00ad6a70, a2);
            fn_00945a09(*(s32 *)v1);
            *(s32 *)v1 = 0;
            fn_00944c94(v1);
            return 0;
        }
        if (v4 >= 999) {
            fn_00945a09(*(s32 *)v1);
            *(s32 *)v1 = 0;
            fn_00944c94(v1);
            return 0;
        }
        *(s32 *)(v1 + 12) = v4;
        v3 = *(s32 *)(v1 + 12);
        v2 = v3 * 33;
        *(s32 *)(v1 + 33) = v4 + 1;
        strcpy((s8 *)(v1 + v3 * 4 + v2 * 8 + 45), (s8 *)a2);
        fn_00946a22(*(s32 *)v1, 0, 2);
        *(s32 *)(v1 + *(s32 *)(v1 + 12) * 268 + 37) = fn_00946aae(*(s32 *)v1);
        *(s32 *)(v1 + *(s32 *)(v1 + 12) * 268 + 41) = 0;
        *(s32 *)(v1 + 8) = 0;
        return v1;
    }
    return 0;
}
