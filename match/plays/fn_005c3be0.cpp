#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cd0d0[];
extern "C" u8 g_009cd0e0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
extern "C" s8 g_00de1f7c;
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    u32 fn_005c3be0(s32, s8, s8);
    void fn_005c5310(s32);
    s32 fn_005c6e00(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d0d0(s32, s32);
};

u32 T::fn_005c3be0(s32 a1, s8 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 local_22c[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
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
    s16 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s8 v23;
    s16 v24;
    s16 v25;
    s32 v26;
    v18 = 0;
    v24 = 365;
    v18 = 0;
    v24 = 365;
    if (a2 > 0) {
        v26 = a2;
        v21 = a1;
        do {
            v20 = *(s32 *)v21;
            v19 = *(s16 *)(v20 + 14);
            if (v19 != -1) {
                if (v19 > v18) {
                    v18 = v19;
                }
                v25 = *(s16 *)(v20 + 16);
                if (v25 < v24) {
                    v24 = v25;
                }
            }
            v21 = v21 + 4;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    switch (a3) {
    case 1:
        v23 = 2;
        goto L14_l;
    case 10:
        v23 = 2;
        goto L14_l;
    case 2:
        v23 = 3;
        goto L14_l;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3864);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        break;
    case 0:
        break;
    case 3:
        break;
    case 4:
        break;
    case 11:
        break;
    }
    v23 = 1;
L14_l:;
    ;
    v22 = v24 - v23;
    if (v18 >= v22) {
        v1 = 0;
    } else {
        Date o_frame_0 = ((T *)(self + 167))->fn_0054c5b0(v22);
        if (v22 - v18 > 6 && ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 5) {
            do {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)));
            } while (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() != 5);
        }
        v14 = *(s32 *)g_00ae23b4;
        v13 = *(s32 *)*(s32 *)a1 * 581 + v14;
        if (a2 > 0) {
            v15 = a2;
            v16 = (u32)local_22c;
            do {
                v17 = v16 + 4;
                v15 = v15 - 1;
                *(s32 *)v16 = *(s32 *)*(s32 *)(a1 + v16 - (u32)local_22c) * 581 + v14;
                v16 = v17;
            } while (v15 != 0);
        }
        if (a3 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cd0e0);
            g_00de1f7c = 0;
            v12 = ((T *)self)->fn_005c6e00(v13, 1, (u32)(u8 *)&o_frame_0, 0, 1, 0, 1, a2, (u32)local_22c, (u32)g_00de1f64);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cd0d0);
            g_00de1f7c = 0;
            v12 = ((T *)self)->fn_005c6e00(v13, a3, (u32)(u8 *)&o_frame_0, 3, 1, 0, 0, a2, (u32)local_22c, (u32)g_00de1f64);
        }
        ((T *)self)->fn_005c5310(v12);
        if (a2 > 0) {
            v5 = a2;
            v9 = a1;
            do {
                if (*(s32 *)(*(s32 *)v9 + 18) == 0) {
                    v10 = (u32)new fn_0068d020();
                    *(s32 *)(*(s32 *)v9 + 18) = v10;
                }
                v8 = *(s32 *)v9;
                v7 = v8 + 4;
                if (a3 == 1) {
                    v6 = *(s8 *)v7 + 2;
                } else {
                    v6 = *(s8 *)v7 + 3;
                }
                v9 = v9 + 4;
                v5 = v5 - 1;
                *(s8 *)(v8 + 4) = v6;
            } while (v5 != 0);
        }
        switch (a3) {
        case 1:
            v4 = 2;
            goto L45_l;
        case 10:
            v4 = 2;
            goto L45_l;
        case 2:
            v4 = 3;
            goto L45_l;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3864);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            break;
        case 0:
            break;
        case 3:
            break;
        case 4:
            break;
        case 11:
            break;
        }
        v4 = 1;
    L45_l:;
        ;
        Date o_frame_18 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(v4);
        Date o_frame_8 = *(Date *)(s32 *)&o_frame_0;
        while (1) {
            if (date_later((u32)(u8 *)&o_frame_18, (u32)(u8 *)&o_frame_8) != 0) {
                if (a2 > 0) {
                    v2 = a2;
                    v3 = a1;
                    do {
                        ((T *)*(s32 *)(*(s32 *)v3 + 18))->fn_0068d0d0((u32)(u8 *)&o_frame_8, 8);
                        v3 = v3 + 4;
                        v2 = v2 - 1;
                    } while (v2 != 0);
                }
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_8)->fn_0054c5b0(1)));
            } else {
                break;
            }
        }
        v1 = 1;
    }
    return v1;
}
