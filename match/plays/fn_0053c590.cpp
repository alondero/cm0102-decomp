#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_00540a50(s32, s32, s32);
s32 fn_00542740(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf6d0(s32);
};

s8 fn_0053c590(s32 a1, s8 a2, s32 a3)
{
    u8 whole_frame[520];



    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    v1 = 0;
    v7 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x382e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    v18 = fn_00540a50(a1, (u32)&(*(s32 *)(whole_frame + 4)), 1);
    if (v18 != 0) {
        if (a2 != 2 || *&(*(s32 *)(whole_frame + 4)) == 0) {
            v23 = a1 + 215;
            v19 = 50;
            while (v19 != 0) {
                v22 = *(s32 *)v23;
                if (v22 != 0 && *(s32 *)v22 < *(s32 *)g_00ae2364) {
                    if (a3 != 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v22) != 0 && *(s32 *)(v22 + 57) != a1) {
                        v20 = club_of(v22);
                        if (v20 == a1) {
                            goto L16_l;
                        }
                    }
                    v1 = v1 + 1;
                }
            L16_l:;
                ;
                v23 = v23 + 4;
                v19 = v19 - 1;
            }
            if (a2 == 1 && *&(*(s32 *)(whole_frame + 4)) == 0) {
                goto L61_l;
            }
        }
        v17 = v18 + 215;
        v13 = 50;
        while (v13 != 0) {
            v16 = *(s32 *)v17;
            if (v16 != 0 && *(s32 *)v16 < *(s32 *)g_00ae2364) {
                if (a3 != 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v16) != 0 && *(s32 *)(v16 + 57) != a1) {
                    v14 = club_of(v16);
                    if (v14 == a1) {
                        goto L31_l;
                    }
                }
                v1 = v1 + 1;
            }
        L31_l:;
            ;
            v17 = v17 + 4;
            v13 = v13 - 1;
        }
        return v1;
    }
    if (fn_00542740(a1) != 0) {
        v12 = a1 + 215;
        v8 = 50;
        while (v8 != 0) {
            v11 = *(s32 *)v12;
            if (v11 != 0 && *(s32 *)v11 < *(s32 *)g_00ae2364 && (a2 == 0 || (s8)(*(s8 *)(v11 + 94) & a2) != 0)) {
                if (a3 != 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v11) != 0 && *(s32 *)(v11 + 57) != a1) {
                    v9 = club_of(v11);
                    if (v9 == a1) {
                        goto L47_l;
                    }
                }
                v7 = v7 + 1;
            }
        L47_l:;
            ;
            v12 = v12 + 4;
            v8 = v8 - 1;
        }
        return v7;
    }
    v6 = a1 + 215;
    v2 = 50;
    while (v2 != 0) {
        v5 = *(s32 *)v6;
        if (v5 != 0 && *(s32 *)v5 < *(s32 *)g_00ae2364) {
            if (a3 != 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v5) != 0 && *(s32 *)(v5 + 57) != a1) {
                v3 = club_of(v5);
                if (v3 == a1) {
                    goto L60_l;
                }
            }
            v1 = v1 + 1;
        }
    L60_l:;
        ;
        v6 = v6 + 4;
        v2 = v2 - 1;
    }
L61_l:;
    ;
    return v1;
}
