#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00a55eac[];
extern "C" u8 g_00a55f0c[];
extern "C" u8 g_00a55f58[];
extern "C" u8 g_00a55f98[];
extern "C" u8 g_00a55fe0[];
extern "C" u8 g_00a56018[];
extern "C" u8 g_00a56064[];
extern "C" u8 g_00a561e0[];
extern "C" u8 g_00a56360[];
extern "C" u8 g_00a564c4[];
extern "C" u8 g_00a5665c[];
extern "C" u8 g_00a567e8[];
extern "C" u8 g_00a56984[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s8);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s8);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_00758fe0(s32, s32, s32);
    s32 fn_00785830(s8);
};

void T::fn_00758fe0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 early_1;
    u8 local_1394__0[5000];
    u8 local_1588__0[500];
    u8 local_177c__0[500];
    u8 local_190c__0[400];
    u8 local_1a9c__0[400];
    u8 local_1c2c__0[400];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    v2 = ((T *)a1)->fn_00785830(0);
    v4 = ((T *)a1)->fn_00785830(1);
    v8 = ((T *)a1)->fn_00785830(2);
    v7 = ((T *)a1)->fn_00785830(3);
    v6 = ((T *)a1)->fn_00785830(4);
    v11 = ((T *)a1)->fn_00785830(5);
    v12 = ((T *)a1)->fn_00785830(6);
    v15 = ((T *)a1)->fn_00785830(7);
    v14 = ((T *)a1)->fn_00785830(8);
    v13 = ((T *)a1)->fn_00785830(9);
    v23 = ((T *)a1)->fn_00785830(11);
    v26 = ((T *)a1)->fn_00785830(10);
    v30 = ((T *)a1)->fn_00785830(12);
    v19 = ((T *)a1)->fn_00785830(13);
    v1 = *(s32 *)g_00ae23b4 + v2 * 581;
    if (v30 != -1) {
        early_1 = *(s32 *)g_00ae23a8 + v30 * 290;
        fn_006181d0(early_1, (u32)local_177c__0, 120, 9);
    } else {
        *(s8 *)&local_177c__0 = 0;
    }
    if (a2 != 0) {
        fn_0053e140(v8, v7, v6, (u32)local_1c2c__0, 400, 1, v4);
        fn_0053e140(v8, v7, v6, (u32)local_190c__0, 400, 5, v4);
        fn_0053e140(v15, v14, v13, (u32)local_1a9c__0, 400, 1, v12);
        switch ((s32)v11) {
        case 0:
            v29 = *(s8 *)(v1 + 55);
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a56984, v29, v29, v1 + 4, (u32)local_1c2c__0, (u32)local_1a9c__0, (u32)local_190c__0);
            break;
        case 1:
            if (v26 != -1) {
                v27 = *(s8 *)(v1 + 82);
                fn_0066f4e0((u32)local_1394__0, (u32)g_00a567e8, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), 100, v26, v27, v27, v26, v1 + 4, (u32)local_1c2c__0, (u32)local_1a9c__0, v26, v1 + 56, (u32)local_1a9c__0, v26);
                break;
            }
            v24 = *(s8 *)(v1 + 82);
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a5665c, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), 100, v24, v24, v1 + 4, (u32)local_1c2c__0, (u32)local_1a9c__0, v23, v1 + 56, (u32)local_1a9c__0, v23);
            break;
        case 2:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a564c4, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 4, (u32)local_1c2c__0, (u32)local_190c__0, v1 + 56);
            break;
        case 3:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a56360, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4, (u32)local_1c2c__0, (u32)local_190c__0);
            break;
        case 4:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a561e0, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4, (u32)local_1c2c__0, (u32)local_190c__0);
            break;
        case 5:
            {
            Money o_frame(0x61a8);
            fn_00441c10((u32)local_1588__0, 500, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(6), 6);
            v20 = *(s8 *)(v1 + 55);
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a56064, v20, v20, 100, v19, v1 + 4, (u32)local_1588__0, (u32)local_1c2c__0, (u32)local_190c__0, v19);
            }
        default:
            ;
        }
        ((T *)a3)->fn_004ae660((u32)local_1394__0);
        ((T *)a3)->fn_004ae8a0(v1 + 56, 2005, v1);
        ((T *)a3)->fn_004ae8a0(v1 + 4, 2005, v1);
        v17 = v12 * 110;
        if (fn_0053e990(v17 + *(s32 *)g_00ae23bc, v15, v14, v13, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1a9c__0, 2007, v17 + *(s32 *)g_00ae23bc);
        }
        v3 = v4 * 110;
        if (fn_0053e990(v3 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1c2c__0, 2007, v3 + *(s32 *)g_00ae23bc);
        }
    } else {
        fn_0053e140(v8, v7, v6, (u32)local_1c2c__0, 400, 5, v4);
        fn_0053e140(v15, v14, v13, (u32)local_1a9c__0, 400, 5, v12);
        switch ((s32)v11) {
        case 0:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a56018, (u32)local_1c2c__0, (u32)local_1a9c__0);
            break;
        case 1:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a55fe0, (u32)local_1c2c__0);
            break;
        case 2:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a55f98, (u32)local_1c2c__0);
            break;
        case 3:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a55f58, (u32)local_1c2c__0);
            break;
        case 4:
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a55f0c, (u32)local_1c2c__0);
            break;
        case 5:
            v10 = *(s8 *)(v1 + 82);
            fn_0066f4e0((u32)local_1394__0, (u32)g_00a55eac, v10, v10, 100, v1 + 56, (u32)local_1c2c__0);
        default:
            ;
        }
        ((T *)a3)->fn_004ae660((u32)local_1394__0);
        v5 = v4 * 110;
        if (fn_0053e990(v5 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1c2c__0, 2007, v5 + *(s32 *)g_00ae23bc);
        }
        ((T *)a3)->fn_004ae8a0(v1 + 56, 2005, v1);
    }
}
