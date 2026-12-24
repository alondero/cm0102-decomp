#include "match.h"

extern "C" u8 g_009aec58[];
extern "C" u8 g_009aeccc[];
extern "C" u8 g_009aed5c[];
extern "C" u8 g_009aedc8[];
extern "C" u8 g_009aee54[];
extern "C" u8 g_009aeec8[];
extern "C" u8 g_009aef20[];
extern "C" u8 g_009aef50[];
extern "C" u8 g_009aef88[];
extern "C" u8 g_009aefbc[];
extern "C" u8 g_009aeff4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct R110 { u8 b[110]; };
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004daa00(s32, s32, s32);
    s32 fn_00785830(s8);
};

void T::fn_004daa00(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_12c[300];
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
    s8 v12;
    u16 v13;
    v1 = ((T *)a1)->fn_00785830(0);
    v4 = ((T *)a1)->fn_00785830(2);
    v7 = ((T *)a1)->fn_00785830(3);
    v6 = ((T *)a1)->fn_00785830(4);
    v5 = ((T *)a1)->fn_00785830(5);
    v12 = ((T *)a1)->fn_00785830(6);
    v2 = ((T *)a1)->fn_00785830(7);
    v11 = ((T *)a1)->fn_00785830(8) == 1;
    v10 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    if (v10 != 0) {
        v9 = *(s32 *)(v10 + 57);
        if (v9 != 0) {
            v8 = v1 == *(s32 *)v9;
            goto L4_l;
        }
    }
    v8 = 0;
L4_l:;
    ;
    fn_0053e140(v7, v6, v5, (u32)local_12c, 300, 1, v4);
    if (a2 == 0) {
        if (v11 != 0 && v8 == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aeff4, *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 82), (u32)local_12c, *(s32 *)g_00ae23b4 + v1 * 581 + 56);
        } else if (v12 == 5) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aefbc, 100, (u32)local_12c);
        } else if (v12 == 6) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aef88, 100, (u32)local_12c);
        } else if (v12 != 1 && v11 == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aef50, 100, (u32)local_12c);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aef20, (u32)local_12c);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990((s32)&(*(R110 **)g_00ae23bc)[v4], v7, v6, v5, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_12c, 2010, (s32)&(*(R110 **)g_00ae23bc)[v4]);
        }
        if (v1 != -1) {
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
            return;
        }
    } else {
        if (v12 == 5) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aeec8, (u32)local_12c);
        } else if (v12 == 6) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aee54, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), (u32)local_12c, *(s32 *)g_00ae23b4 + v2 * 581 + 56);
        } else if (v12 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aedc8, 100, (u32)local_12c);
        } else if (v11 != 0) {
            if (v8 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aed5c, 100, (u32)local_12c);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aeccc, *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 82), 100, *(s32 *)g_00ae23b4 + v1 * 581 + 56, (u32)local_12c);
            }
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aec58, 100, (u32)local_12c);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                if (fn_0053e990((s32)&(*(R110 **)g_00ae23bc)[v4], v7, v6, v5, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_12c, 2010, (s32)&(*(R110 **)g_00ae23bc)[v4]);
        }
        if (v2 != -1) {
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v2 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v2 * 581);
        }
        if (v1 != -1) {
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
        }
    }
}
