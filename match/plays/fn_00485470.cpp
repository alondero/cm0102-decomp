#include "match.h"

extern "C" s32 g_00ad9db0;
extern "C" s8 g_00adab33;
extern "C" s32 g_00adab34;
extern "C" s32 g_00adab38;
extern "C" s32 g_00de1d08;
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_008972c0(s32, s32, s32);
};

s32 fn_00485470(s32 a1, s32 a2)
{
    u8 whole_frame[400];


    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v14 = *(s32 *)a1;
    v9 = *(s32 *)a2;
    v7 = -1;
    v5 = 255;
    if (v14 == 0) {
        return 1;
    }
    if (v9 == 0) {
        return -1;
    }
    if (fn_00600c90(g_00ad9db0, 0, 1) != 0) {
        v7 = ((T *)g_00de1d08)->fn_008972c0(g_00ad9db0, v14, g_00adab34);
        v4 = ((T *)g_00de1d08)->fn_008972c0(g_00ad9db0, v9, g_00adab34);
    } else {
        v12 = g_00adab38;
        if (v12 != 0) {
            v13 = *(s32 *)v14;
            v8 = *(s32 *)v9;
            v11 = v12 + (*(s32 *)g_00ad9db0 == *(s32 *)v12) * 1573 + 400;
            v6 = 0;
            do {
                v10 = *(s32 *)v11;
                if (v10 == v13) {
                    v7 = v6;
                }
                if (v10 == v8) {
                    v5 = (u8)v6;
                }
                v6 = v6 + 1;
                v11 = v11 + 73;
            } while (v6 < 20);
            v4 = v5;
        } else {
            goto L15_l;
        }
    }
    if (v7 != -1) {
        if (v4 == -1) {
            return -1;
        }
        v3 = v7 - v4;
        if (v3 != 0) {
            return v3;
        }
        v2 = *(s32 *)a1;
        v1 = *(s32 *)a2;
        if (v2 == 0) {
            return 1;
        }
        if (v1 == 0) {
            return -1;
        }
        fn_0053dba0(v2, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, g_00adab33);
        fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, g_00adab33);
        return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 0)), 1, 0);
    }
L15_l:;
    ;
    return 1;
}
