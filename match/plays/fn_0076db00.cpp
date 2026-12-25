#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00a5b2d8[];
extern "C" u8 g_00a5b34c[];
extern "C" u8 g_00a5b3bc[];
extern "C" u8 g_00a5b3e0[];
extern "C" u8 g_00a5b460[];
extern "C" u8 g_00a5b4c8[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
s32 fn_0053b4f0(s32);
s8 fn_0053c590(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_00542100(s32, s32, s32, s32, s32, s32);
s32 fn_00547d30(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_005acee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005fd6b0(s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_0068d1b0();
    u32 fn_0076db00(s32, s8, s32, s32, s32, s32);
};

u32 T::fn_0076db00(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[936];
    s32 self = (s32)this;





    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = self;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2510);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 1;
        return v1;
    }
    if (a5 != 0 && a6 < 50) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2520);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 1;
        return v1;
    }
    if (a3 != 0) {
        if (fn_00547d30(a3, fn_0053b3d0(*(s32 *)(a3 + 26))) != 0) {
            if (a5 != 0) {
                fn_0053dba0(a3, (u32)(*(u8 (*)[300])(whole_frame + 624)), 300, 1);
                fn_0066f4e0(a5, (u32)g_00a5b4c8, (u32)(*(u8 (*)[300])(whole_frame + 624)));
                goto L66_l;
            }
            goto L66_l;
        }
        v20 = *(s32 *)(a3 + 36);
        if (v20 != 0 && *(s32 *)(v20 + 83) != a1) {
            if (a5 != 0) {
                fn_0053dba0(a3, (u32)(*(u8 (*)[300])(whole_frame + 624)), 300, 1);
                fn_0066f4e0(a5, (u32)g_00a5b460, *(s8 *)(*(s32 *)(*(s32 *)(a3 + 36) + 83) + 82), *(s8 *)(*(s32 *)(*(s32 *)(a3 + 36) + 83) + 82), (u32)(*(u8 (*)[300])(whole_frame + 624)), *(s32 *)(*(s32 *)(a3 + 36) + 83) + 56);
                goto L66_l;
            }
            goto L66_l;
        }
    }
    if (a2 == 0) {
        v3 = fn_0053b3d0(a1);
    } else {
        if (a2 == 1) {
            v3 = fn_0053b3d0(a1);
            v4 = 1;
            *(s8 *)&(*(s32 *)(whole_frame + 12)) = 8;
            goto L23_l;
        }
        v3 = fn_0053b4f0(a1);
    }
    v4 = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 12)) = 4;
L23_l:;
    ;
    v13 = *(s32 *)(fn_0053b3d0(a1) + 207);
    if (fn_00600a50(fn_0053b3d0(a1), 0, 1, 0, 0) == 0) {
        v13 = 0;
    }
    v10 = *(s32 *)(*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) + 4) + *(s32 *)a1 * 110;
    if (a4 != 0) {
        v19 = v10 + a2 * 20 + 66;
        if (fn_0053c590(v3, *&(*(s32 *)(whole_frame + 12)), 0) >= *(s8 *)v19) {
            if (a5 != 0) {
                fn_00542100(v3, v4, (u32)(*(u8 (*)[72])(whole_frame + 40)), 71, 2, 1);
                fn_0066f4e0(a5, (u32)g_00a5b3e0, *(s8 *)(v3 + 82), *(s8 *)(v3 + 82), *(s8 *)v19, (u32)(*(u8 (*)[72])(whole_frame + 40)));
                goto L66_l;
            }
            goto L66_l;
        }
        if (((T *)g_00b63d28)->fn_0062c400(a3) == 2) {
            if (a5 != 0) {
                fn_0066f4e0(a5, (u32)g_00a5b3bc);
                goto L66_l;
            }
            goto L66_l;
        }
    }
    v9 = a2 * 20 + v10;
    v8 = v9;
    if (*(s8 *)(v9 + 69) != 0 && a4 != 0) {
        v1 = 1;
        return v1;
    }
    if (*(s8 *)(v8 + 68) == 0) {
        v1 = 1;
        return v1;
    }
    if (a2 != 0 && v13 != 0) {
        v15 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
        v18 = *(s32 *)v15;
        if (v18 != 0) {
            *(s32 *)(v18 + 10) = *(s32 *)(v18 + 2);
            v14 = ((T *)*(s32 *)v15)->fn_0068d1b0();
            if (v14 != 0) {
                do {
                    if (*(s32 *)v14 == *(s32 *)v3) {
                        v5 = g_00ae2c92;
                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(v14 + 8);
                        v16 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                        v17 = *(u16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2);
                        if (v17 >= v5) {
                            if (v17 <= v5 && (s16)v16 < (s16)g_00ae2c90) {
                                goto L50_l;
                            }
                        } else {
                            goto L49_l;
                        }
                    }
                    v14 = ((T *)*(s32 *)v15)->fn_0068d1b0();
                } while (v14 != 0);
            }
        }
        if (((T *)g_00b63c98)->fn_005fd6b0(v13, 0) == 0) {
            v1 = 1;
            return v1;
        }
    }
    v5 = g_00ae2c92;
L49_l:;
    ;
L50_l:;
    ;
    v6 = g_00ae2c90;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(v8 + 58);
    v11 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
    v12 = *(u16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2);
    if (v12 < v5 || v12 <= v5 && (s16)v11 < (s16)v6) {
        v1 = 1;
        return v1;
    }
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(v8 + 58);
    v7 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == (s16)v5 && (s16)v7 == (s16)v6) {
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v6;
        *(s16 *)&(*(s32 *)(whole_frame + 12)) = v5;
        *&(*(s8 *)(whole_frame + 3)) = 0;
        List o_frame;
        if (((T *)g_00ae2a58)->fn_005acee0((u32)&(*(s32 *)(whole_frame + 12)), (u32)(*(u8 (*)[8])(whole_frame + 4)), (u32)&(*(s8 *)(whole_frame + 3)), 1, -1, -1, -1, *(s32 *)v3, -1, 0, 0, 0, 1, (u32)(u8 *)&o_frame, 1, -2, (s8)(v4 == 0), 0) != 0) {
            v1 = 1;
            return v1;
        }
    }
    if (a5 != 0) {
        fn_00542100(v3, v4, (u32)(*(u8 (*)[72])(whole_frame + 40)), 71, 2, 1);
        v2 = *(s8 *)(v3 + 82);
        if (a4 != 0) {
            fn_0066f4e0(a5, (u32)g_00a5b34c, v2, v2, (u32)(*(u8 (*)[72])(whole_frame + 40)));
        } else {
            fn_0066f4e0(a5, (u32)g_00a5b2d8, v2, v2, (u32)(*(u8 (*)[72])(whole_frame + 40)));
        }
    }
L66_l:;
    ;
    v1 = 0;
    return v1;
    return v1;
}
