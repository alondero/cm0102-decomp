#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s16 fn_006c38c0(s32);
    s8 fn_006cb650(s32);
    s16 fn_0070d690(s32, s32, s32);
};

#pragma optimize("p", on)
s16 T::fn_0070d690(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    u32 v15;
    s8 v16;
    s32 v17;
    u32 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    double v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    v1 = 0;
    v13 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
    *(s8 *)a2 = 0;
    *(s8 *)a3 = 0;
    v34 = *(s8 *)a1;
    if (v34 != 37 && v34 != 21) {
        v31 = *(s8 *)(self + 39);
        v29 = *(s8 *)(self + 258);
        if (v31 == 1) {
            if (v29 >= 2 && v29 <= 6) {
                v33 = *(s8 *)(self + 259);
                if (v33 >= 10) {
                    if (v33 > 11) {
                    } else {
                        goto L17_l;
                    }
                }
            }
        } else if (v29 >= 2 && v29 <= 6) {
            v32 = *(s8 *)(self + 259);
            if (v32 >= 0 && v32 <= 1) {
                goto L17_l;
            }
        }
        v30 = *(s8 *)(self + 259);
        if (v31 == 1) {
            v28 = (s8)abs(v30 - 11) * 9 + (s8)abs(v29 - 4);
        } else {
            v28 = (s8)abs(v30) * 9 + (s8)abs(v29 - 4);
        }
        v27 = *(float *)((u32)g_00a15e44 + v28 * 4);
        v26 = fn_0090cfc0((s32)(*(float *)(self + 117) + 2.0));
        if (v26 < (s32)fn_0090cfc0((s32)(v27 + v27))) {
            *(s8 *)a3 = 0;
            *(s8 *)a2 = 0;
            return -20;
        }
    }
L17_l:;
    ;
    v4 = *(s32 *)(self + 414);
    v3 = *(s32 *)(v4 + 0xf582);
    v24 = *(s32 *)(v4 + 0xf582);
    if (v3 == 0) {
        v25 = *(s8 *)a1;
        if (v25 != 21 && v25 != 37 && ((T *)v4)->fn_006cb650(v25) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a16058, v3, v3, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x457f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                *(s32 *)g_00b67a34 = v3;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    if (v3 == self) {
        v2 = *(s16 *)(v3 + 412);
    } else {
        v2 = 0;
    }
    v8 = fn_0090cfc0((-(s16)(s32)*(float *)(self + 77) + 0x2710) * (-(s16)(s32)*(float *)(self + 77) + 0x2710) / 0xc350);
    v6 = 0;
    if (v24 == 0) {
        v21 = *(s32 *)(self + 414);
        v23 = abs(*(s16 *)(self + 410) - *(s16 *)(v21 + 0x8ed8));
        v22 = v23;
        if ((s16)v23 > 180) {
            v22 = 360 - v23;
        }
        v20 = -*(s8 *)(v21 + 0x8ea9) + 5;
        if (v20 < 1) {
            v20 = 1;
        }
        v7 = fn_0090cfc0((s16)((s16)((180 - v22) * 2) / (s16)v20));
        v6 = (s16)v7;
    }
    v10 = *(s32 *)(self + 414);
    v9 = (u16)(s8)(*(s8 *)(v10 + 0x8eaa) - 1) * (u16)(s8)(*(s8 *)(v10 + 0x8eaa) - 1) * (u16)(s8)(*(s8 *)(v10 + 0x8eaa) - 1) * 20;
    if (((T *)v10)->fn_006c38c0(self) == 1) {
        v17 = self + 258;
        if (*(s8 *)(self + 39) == 1) {
            if (*(s8 *)v17 >= 2 && *(s8 *)v17 <= 6) {
                v19 = *(s8 *)(self + 259);
                if (v19 < 10 || v19 > 11) {
                    goto L37_l;
                }
            } else {
                goto L37_l;
            }
        } else {
            if (*(s8 *)v17 < 2 || *(s8 *)v17 > 6) {
                goto L37_l;
            }
            v16 = *(s8 *)(self + 259);
            if (v16 < 0 || v16 > 1) {
                goto L37_l;
            }
        }
        v12 = v13 == 4 ? 1 : 41;
        *(s8 *)a1 = v12;
        v1 = *(s16 *)(self + v12 * 2 + 282) - (s16)v8 - v2;
        goto L65_l;
    }
L37_l:;
    ;
    v18 = *(s8 *)a1 - 12;
    switch ((s32)v18) {
    case 9:
        v1 = *(s16 *)(self + 324) - v9 - (s16)v8 - v6 - v2;
        goto L65_l;
    case 22:
        v1 = *(s16 *)(self + 350) - (s16)v8 - v2;
        if (v1 < 2 && fn_0090cfc0(2) != 0) {
            v1 = *(s16 *)(self + 372) - (s16)v8 - v2;
            *(s8 *)a1 = 45;
            goto L65_l;
        }
        goto L65_l;
    case 21:
        v1 = *(s16 *)(self + 348) - (s16)v8 - v2;
        if (v1 < 2 && fn_0090cfc0(2) != 0) {
            v1 = *(s16 *)(self + 372) - (s16)v8 - v2;
            *(s8 *)a1 = 45;
            goto L65_l;
        }
        goto L65_l;
    case 7:
        v1 = *(s16 *)(self + 320) - (s16)v8 - v2;
        if (v1 < 2 && fn_0090cfc0(2) != 0) {
            v1 = *(s16 *)(self + 372) - (s16)v8 - v2;
            *(s8 *)a1 = 45;
            goto L65_l;
        }
        goto L65_l;
    case 31:
        v1 = *(s16 *)(self + 368) - (s16)v8 - v2;
        goto L65_l;
    case 32:
        v1 = *(s16 *)(self + 370) - (s16)v8 - v2;
        goto L65_l;
    case 30:
        v1 = *(s16 *)(self + 366) - (s16)v8 - v2;
        goto L65_l;
    case 33:
        v1 = *(s16 *)(self + 372) - (s16)v8 - v2;
        goto L65_l;
    case 34:
        v1 = *(s16 *)(self + 374) - (s16)v8 - v2;
        goto L65_l;
    case 35:
        v1 = *(s16 *)(self + 376) - (s16)v8 - v2;
        goto L65_l;
    case 37:
        v5 = *(s16 *)(self + 380);
        break;
    case 38:
        v5 = *(s16 *)(self + 382);
        break;
    case 0:
        v1 = *(s16 *)(self + 306) - v9 - (s16)v8 - v6 - v2;
        goto L65_l;
    case 25:
        v5 = *(s16 *)(self + 356);
        break;
    default:
        goto L65_l;
    }
    v1 = v5 - v2;
L65_l:;
    ;
    v15 = *(s8 *)a1 - 1;
    switch ((s32)v15) {
    case 40:
        *(s8 *)a3 = fn_0090cfc0(2) + 2;
        *(s8 *)a2 = 1;
        return v1;
    case 0:
        *(s8 *)a3 = fn_0090cfc0(2) + 2;
        *(s8 *)a2 = 1;
        return v1;
    case 20:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = 1;
        return v1;
    case 33:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = fn_0090cfc0(2) + 1;
        return v1;
    case 42:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = 0;
        return v1;
    case 43:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = 5;
        return v1;
    case 11:
        *(s8 *)a3 = 0;
        *(s8 *)a2 = 0;
        return v1;
    case 41:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = fn_0090cfc0(2);
        return v1;
    case 18:
    case 32:
    case 44:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = 2;
        return v1;
    case 45:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = fn_0090cfc0(2);
        return v1;
    case 46:
        *(s8 *)a3 = 2;
        v14 = fn_0090cfc0(4);
        break;
    case 48:
        *(s8 *)a3 = 0;
        v14 = fn_0090cfc0(4);
        break;
    case 49:
        *(s8 *)a3 = 2;
        v14 = fn_0090cfc0(2);
        break;
    case 35:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = 0;
        return v1;
    case 36:
        *(s8 *)a3 = 2;
        *(s8 *)a2 = 0;
        return v1;
    default:
        *(s8 *)a3 = 0;
        *(s8 *)a2 = 0;
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x4651);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    *(s8 *)a2 = v14 + 1;
    return v1;
}
