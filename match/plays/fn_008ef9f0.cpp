#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_008be300(s32, s32);
    void fn_008be9d0(s32, s32, s32);
    void fn_008bf680(s32, s32, s32);
    void fn_008bfa30(s32, s32, s32);
    void fn_008bfcb0(s32, s32, s32);
    void fn_008c0080(s32, s32);
    void fn_008c0660(s32, s32);
    void fn_008c36b0(s32, s32, s32);
    void fn_008ce0e0(s32, s32, s32, s32, s32, s32, s32);
    void fn_008e5710();
    s32 fn_008e7a70(s32, s32, s32, s32);
};

s32 fn_008ef9f0(s32 a1)
{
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
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v2 = *&a1;
    v23 = row_first_or_usual((u32)g_00b74450, (s16)v2);
    if (v23 == 3) {
        v20 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
        v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        if (v5 != 0) {
            v9 = *(s32 *)v5;
        } else {
            v9 = *(s32 *)v7;
        }
        if (v10 == 35) {
            ((T *)g_00de1f54)->fn_008c36b0(*(s32 *)v7, v20, 8);
            if (v5 != 0 && v5 != v7) {
                v22 = *(s32 *)v5;
                if (v22 != 0) {
                    ((T *)v22)->fn_008e5710();
                    fn_00944c94(v22);
                }
            } else {
                goto L15_l;
            }
        } else if (v10 == 2) {
            v19 = *(s8 *)(*(s32 *)v5 + 45) == (s8)v10;
            if (v7 != 0) {
                if (v20 != 0 && *(s32 *)v20 == *(s32 *)(*(s32 *)v7 + 8)) {
                    ((T *)g_00de1f54)->fn_008bfcb0(v7, v19, 0);
                } else {
                    ((T *)g_00de1f54)->fn_008bf680(v7, v19, 0);
                }
            }
            if (v5 == 0 || v5 == v7) {
                goto L15_l;
            }
            v18 = *(s32 *)v5;
            if (v18 != 0) {
                ((T *)v18)->fn_008e5710();
                fn_00944c94(v18);
                *(s32 *)v5 = 0;
                return -10;
            }
        } else if (v10 == 1) {
            ((T *)g_00de1f54)->fn_008be300(*(s32 *)v5, 0);
            if (v5 == 0 || v5 == v7) {
                goto L15_l;
            }
            v17 = *(s32 *)v5;
            if (v17 != 0) {
                ((T *)v17)->fn_008e5710();
                fn_00944c94(v17);
                *(s32 *)v5 = 0;
                return -10;
            }
        } else if (v10 == 27) {
            ((T *)g_00de1f54)->fn_008bfa30(v7, *(s8 *)(v9 + 45) == 2, 0);
            if (v5 == 0 || v5 == v7) {
                goto L15_l;
            }
            v16 = *(s32 *)v5;
            if (v16 != 0) {
                ((T *)v16)->fn_008e5710();
                fn_00944c94(v16);
                *(s32 *)v5 = 0;
                return -10;
            }
        } else if (v10 == 28) {
            v15 = *(s32 *)v5;
            v14 = *(s32 *)g_00ae23bc + *(s32 *)(v15 + 12) * 110;
            ((T *)g_00de1f54)->fn_008be9d0(*(s32 *)v7, v15, *(s8 *)(v15 + 45) == 2);
            if (*(s32 *)(*(s32 *)v5 + 27) != *(s32 *)(*(s32 *)v7 + 27)) {
                v12 = club_of(v14);
                ((T *)g_00de1f54)->fn_008ce0e0(v14, v12, ((T *)*(s32 *)v5)->fn_008e7a70(1, 0, 0, 1), (u32)&a1, -1, 0, 1);
            }
            if (v5 == 0 || v5 == v7) {
                goto L15_l;
            }
            v11 = *(s32 *)v5;
            if (v11 != 0) {
                ((T *)v11)->fn_008e5710();
                fn_00944c94(v11);
                *(s32 *)v5 = 0;
                return -10;
            }
        } else if (v10 == 29) {
            v8 = *(s8 *)(v9 + 45) == 2;
            if (*(s8 *)(v9 + 31) == 1) {
                ((T *)g_00de1f54)->fn_008c0660(v7, v8);
            } else {
                ((T *)g_00de1f54)->fn_008c0080(v7, v8);
            }
            if (v5 == 0 || v5 == v7) {
                goto L15_l;
            }
            v6 = *(s32 *)v5;
            if (v6 != 0) {
                ((T *)v6)->fn_008e5710();
                fn_00944c94(v6);
                *(s32 *)v5 = 0;
                return -10;
            }
        } else {
            goto L56_l;
        }
        *(s32 *)v5 = 0;
    L15_l:;
        ;
        return -10;
    }
L56_l:;
    ;
    v3 = row_first_or_usual((u32)g_00b74450, (s16)v2);
    if (v3 == 2) {
        return -9;
    }
    v1 = fn_007615d0(v2);
    if (v1 == 0) {
        return fn_007643d0(v2);
    }
    return v1;
}
