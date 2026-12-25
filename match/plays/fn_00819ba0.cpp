#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_00819ba0(s32 a1, s32 a2)
{
    u8 whole_frame[800];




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
    s32 v18;
    v2 = *(s32 *)g_00ae23bc;
    v6 = v2 + *(s32 *)(a1 + 12) * 110;
    v5 = *(s32 *)(v6 + 57);
    v9 = v2 + *(s32 *)(a2 + 12) * 110;
    v8 = *(s32 *)(v9 + 57);
    v14 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v5 != 0) {
        v4 = *(s32 *)(v5 + 87);
        if (v4 != 0) {
            v18 = *(s32 *)(v14 + 57);
            if (v18 != 0 && *(s32 *)(v4 + 93) == *(s32 *)(v18 + 83)) {
                goto L10_l;
            }
        }
        v17 = *(s32 *)(v5 + 83);
        if (v17 != 0) {
            v15 = v17 + 56;
            goto L9_l;
        }
    }
    v16 = *(s32 *)(v6 + 26);
    if (v16 != 0) {
        v15 = v16 + 56;
    } else {
        goto L21_l;
    }
L9_l:;
    ;
    v4 = 0;
    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 0)), (s8 *)v15);
L10_l:;
    ;
    if (v8 != 0) {
        v7 = *(s32 *)(v8 + 87);
        if (v7 != 0) {
            v13 = *(s32 *)(v14 + 57);
            if (v13 != 0 && *(s32 *)(v7 + 93) == *(s32 *)(v13 + 83)) {
                goto L19_l;
            }
        }
        v12 = *(s32 *)(v8 + 83);
        if (v12 != 0) {
            v10 = v12 + 56;
            goto L18_l;
        }
    }
    v11 = *(s32 *)(v9 + 26);
    if (v11 != 0) {
        v10 = v11 + 56;
    } else {
        goto L25_l;
    }
L18_l:;
    ;
    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 200)), (s8 *)v10);
    v7 = 0;
L19_l:;
    ;
    if (v4 == 0) {
        if (v7 != 0) {
            goto L21_l;
        }
        v3 = fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)), 1, 0);
        v2 = *(s32 *)g_00ae23bc;
    } else {
        if (v7 == 0) {
            goto L25_l;
        }
        v3 = *(s16 *)(v7 + 105) - *(s16 *)(v4 + 105);
    }
    if (v3 == 0) {
        v1 = v2 + *(s32 *)(a2 + 12) * 110;
        fn_0053dba0(v2 + *(s32 *)(a1 + 12) * 110, (u32)(*(u8 (*)[200])(whole_frame + 600)), 200, 3);
        fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 400)), 200, 3);
        return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 600)), (u32)(*(u8 (*)[200])(whole_frame + 400)), 1, 0);
    }
    return v3;
L25_l:;
    ;
    return -1;
L21_l:;
    ;
    return 1;
}
