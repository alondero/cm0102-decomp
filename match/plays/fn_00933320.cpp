#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_00ad6ab0[];
extern "C" u8 g_00ad6ad8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
s32 fn_00933a00(s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_00933320(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[792];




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
    v1 = 0;
    v2 = 0;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    v3 = fn_00944e46(0x3f7a0);
    if (v3 != 0) {
        v4 = fn_00944cf1(0x416ec);
        if (v4 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00ad6ab0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 642);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v15 = fn_00945b00(a1, (u32)g_0098f928);
            if (v15 != 0) {
                if (fn_00945bfe(v4, 12, 1, v15) != 0) {
                    v16 = 0;
                    if (*(s32 *)v4 == 1) {
                        *(s32 *)v4 = 3;
                        v16 = 1;
                    }
                    if (*(s32 *)v4 == 2) {
                        *(s32 *)v4 = 4;
                        v16 = 1;
                    }
                    fn_00945bfe(v4 + 12, 268, v16 != 0 ? 250 : 1000, v15);
                }
                fn_00945a09(v15);
                v14 = *(s32 *)v4;
                if (v14 == 3 || v14 == 4) {
                    v11 = v4 + 20;
                    v9 = 0;
                    v12 = v3;
                    do {
                        v10 = v11;
                        if (v9 >= *(s32 *)(v4 + 8)) {
                            v10 = (u32)g_00ad6ad8;
                        }
                        v13 = v12 + 260;
                        strcpy((s8 *)v12, (s8 *)v10);
                        v9 = v9 + 1;
                        v11 = v11 + 268;
                        v12 = v13;
                    } while (v9 < 1000);
                    fn_00944c94(v4);
                    goto L17_l;
                }
            }
            fn_00944c94(v4);
            goto L27_l;
        }
    L17_l:;
        ;
        v6 = 0;
        v5 = 0;
        v8 = v3;
        while (1) {
            if (fn_00933a00(a3, v8) != 0) {
                *&(*(s32 *)(whole_frame + 4)) = fn_009326e0(a1, v8, 0, 21, 4);
                if (*&(*(s32 *)(whole_frame + 4)) != 0) {
                    v5 = 1;
                    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 532)), 0, a2, v8, 0);
                    v2 = fn_00945b00((u32)(*(u8 (*)[260])(whole_frame + 532)), (u32)g_009a7f28);
                    if (v2 != 0) {
                        v7 = fn_00932c30(*&(*(s32 *)(whole_frame + 4)) + 0x72445, 1, 0x30d40, *&(*(s32 *)(whole_frame + 4)));
                        if (v7 > 0) {
                            do {
                                fn_00945ce6(*&(*(s32 *)(whole_frame + 4)) + 0x72445, 1, v7, v2);
                                v7 = fn_00932c30(*&(*(s32 *)(whole_frame + 4)) + 0x72445, 1, 0x30d40, *&(*(s32 *)(whole_frame + 4)));
                            } while (v7 > 0);
                        }
                        fn_00945a09(v2);
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
                    } else {
                        break;
                    }
                }
            }
            v6 = v6 + 1;
            v8 = v8 + 260;
            if (v6 >= 1000) {
                fn_009452ca(v3);
                return v5;
            }
        }
    L27_l:;
        ;
        fn_009452ca(v3);
        v1 = 0;
        v1 = 0;
        if (v2 != 0) {
            fn_00945a09(v2);
        }
    }
    if (*&(*(s32 *)(whole_frame + 4)) != v1) {
        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
    }
    return 0;
}
