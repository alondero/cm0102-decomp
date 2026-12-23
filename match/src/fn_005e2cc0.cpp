#include "match.h"

extern "C" u8 g_009671bc[];
extern "C" u8 g_009671cc[];
extern "C" u8 g_009671d0[];
extern "C" u8 g_00967204[];
extern "C" u8 g_00ae3194[];
extern "C" u8 g_00ae3444[];
extern "C" u8 g_00ae45b0[];
extern "C" u8 g_00ae4848[];
extern "C" u8 g_00ae59b4[];
extern "C" u8 g_00ae5c4c[];
extern "C" u8 g_00ae6db8[];
extern "C" u8 g_00ae7050[];
extern "C" u8 g_00ae81bc[];
extern "C" u8 g_00ae8454[];
extern "C" u8 g_00ae95c0[];
extern "C" u8 g_00ae9858[];
extern "C" u8 g_00aea9c4[];
extern "C" u8 g_00aeac5c[];
extern "C" u8 g_00aebdc8[];
extern "C" u8 g_00aebe18[];
extern "C" u8 g_00aebe1c[];
extern "C" u8 g_00aebe20[];
extern "C" u8 g_00aebe24[];
extern "C" u8 g_00aebe2c[];
extern "C" u8 g_00b67a2c[];
extern "C" void fn_009452ca(s32);

void fn_005e2cc0()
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
    s32 v21;
    s32 v22;
    v22 = *(s32 *)g_00aebe18;
    if (v22 != 0) {
        (*(void (__stdcall **)(s32))g_009671bc)(v22);
    }
    v21 = *(s32 *)g_00aebe1c;
    v18 = *(s32 *)g_009671d0;
    *(s32 *)g_00aebe18 = 0;
    if (v21 != 0) {
        ((void (__stdcall *)(s32))v18)(v21);
    }
    v20 = *(s32 *)g_00aebe24;
    *(s32 *)g_00aebe1c = 0;
    if (v20 != 0) {
        ((void (__stdcall *)(s32))v18)(v20);
    }
    v19 = *(s32 *)g_00aebe20;
    *(s32 *)g_00aebe24 = 0;
    if (v19 != 0) {
        ((void (__stdcall *)(s32))v18)(v19);
    }
    v17 = *(s32 *)g_00aebe2c;
    *(s32 *)g_00aebe20 = 0;
    if (v17 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v17 + 8))(v17);
        *(s32 *)g_00aebe2c = 0;
    }
    v16 = *(s32 *)g_00ae3194;
    if (v16 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)v16 + 76))(v16);
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)*(s32 *)g_00ae3194 + 8))(*(s32 *)g_00ae3194);
        *(s32 *)g_00ae3194 = 0;
    }
    (*(void (__stdcall **)(s32, s32))g_00967204)(*(s32 *)g_00b67a2c, 0);
    v15 = *(s32 *)g_00b67a2c;
    if (v15 != 0) {
        (*(void (__stdcall **)(s32))g_009671cc)(v15);
        *(s32 *)g_00b67a2c = 0;
    }
    v13 = (u32)g_00ae3444;
    do {
        v14 = *(s32 *)v13;
        if (v14 != 0) {
            fn_009452ca(v14);
        }
        v13 = v13 + 20;
    } while (v13 <= (s32)(u32)g_00ae45b0);
    v11 = (u32)g_00ae4848;
    do {
        v12 = *(s32 *)v11;
        if (v12 != 0) {
            fn_009452ca(v12);
        }
        v11 = v11 + 20;
    } while (v11 <= (s32)(u32)g_00ae59b4);
    v9 = (u32)g_00ae5c4c;
    do {
        v10 = *(s32 *)v9;
        if (v10 != 0) {
            fn_009452ca(v10);
        }
        v9 = v9 + 20;
    } while (v9 <= (s32)(u32)g_00ae6db8);
    v7 = (u32)g_00ae7050;
    do {
        v8 = *(s32 *)v7;
        if (v8 != 0) {
            fn_009452ca(v8);
        }
        v7 = v7 + 20;
    } while (v7 <= (s32)(u32)g_00ae81bc);
    v5 = (u32)g_00ae8454;
    do {
        v6 = *(s32 *)v5;
        if (v6 != 0) {
            fn_009452ca(v6);
        }
        v5 = v5 + 20;
    } while (v5 <= (s32)(u32)g_00ae95c0);
    v3 = (u32)g_00ae9858;
    do {
        v4 = *(s32 *)v3;
        if (v4 != 0) {
            fn_009452ca(v4);
        }
        v3 = v3 + 20;
    } while (v3 <= (s32)(u32)g_00aea9c4);
    v1 = (u32)g_00aeac5c;
    do {
        v2 = *(s32 *)v1;
        if (v2 != 0) {
            fn_009452ca(v2);
        }
        v1 = v1 + 20;
    } while (v1 <= (s32)(u32)g_00aebdc8);
}
