#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00a241f4[];
extern "C" u8 g_00a24284[];
extern "C" u8 g_00a242cc[];
extern "C" u8 g_00a794b8[];
extern "C" u8 g_00a794cc[];
extern "C" s32 fn_00944c9f(s32, s32, ...);
struct T {
    s32 fn_0068d1b0();
    u32 fn_007dad20(s8, s16, s32, s32);
};

u32 T::fn_007dad20(s8 a1, s16 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    if (a3 == 0) {
        *(s8 *)a4 = a3;
        return a4;
    }
    if (a2 == -1) {
        v13 = a1 - 1;
        switch ((s32)v13) {
        case 1:
            v12 = (u32)g_00a24284;
            break;
        case 3:
            v12 = (u32)g_00a241f4;
            break;
        case 2:
            v12 = (u32)g_00a794cc;
            break;
        case 4:
            v12 = (u32)g_00a794b8;
            break;
        case 0:
        case 6:
        default:
            v12 = (u32)g_00a242cc;
            break;
        }
        v11 = fn_00944c9f(a3, (u32)g_00991944, v12);
        *(s8 *)a4 = 0;
        return v11;
    }
    switch (a1) {
    case 2:
    case 4:
        v10 = 0;
        *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
        if (*(s16 *)*(s32 *)(self + 4) > 0) {
            while (1) {
                v8 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                if (v8 != 0) {
                    if (*(s16 *)v8 != a2) {
                        v10 = v10 + 1;
                        if (v10 >= *(s16 *)*(s32 *)(self + 4)) {
                            break;
                        }
                    } else {
                        fn_00944c9f(a3, (u32)g_00991944, v8 + 2);
                        v7 = *(s8 *)(v8 + 211);
                        *(s8 *)a4 = v7;
                        return (u8)v7;
                    }
                } else {
                    break;
                }
            }
        }
        v9 = a1 - 1;
        switch ((s32)v9) {
        case 1:
            v6 = (u32)g_00a24284;
            break;
        case 3:
            v6 = (u32)g_00a241f4;
            break;
        case 2:
            v6 = (u32)g_00a794cc;
            break;
        case 4:
            v6 = (u32)g_00a794b8;
            break;
        case 0:
        case 6:
        default:
            v6 = (u32)g_00a242cc;
            break;
        }
        fn_00944c9f(a3, (u32)g_00991944, v6);
        *(s8 *)a4 = 0;
        return a4;
    default:
        v5 = 0;
        *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
        if (*(s16 *)*(s32 *)self > 0) {
            while (1) {
                v3 = ((T *)*(s32 *)self)->fn_0068d1b0();
                if (v3 != 0) {
                    if (*(s16 *)v3 != a2) {
                        v5 = v5 + 1;
                        if (v5 >= *(s16 *)*(s32 *)self) {
                            break;
                        }
                    } else {
                        fn_00944c9f(a3, (u32)g_00991944, v3 + 2);
                        *(s8 *)a4 = *(s8 *)(v3 + 211);
                        return a4;
                    }
                } else {
                    break;
                }
            }
        }
        v4 = a1 - 1;
        switch ((s32)v4) {
        case 1:
            v2 = (u32)g_00a24284;
            break;
        case 3:
            v2 = (u32)g_00a241f4;
            break;
        case 2:
            v2 = (u32)g_00a794cc;
            break;
        case 4:
            v2 = (u32)g_00a794b8;
            break;
        case 0:
        case 6:
        default:
            v2 = (u32)g_00a242cc;
            break;
        }
        v1 = fn_00944c9f(a3, (u32)g_00991944, v2);
        *(s8 *)a4 = 0;
        return v1;
    }
}
