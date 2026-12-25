#include "match.h"

extern "C" s32 g_009cf204;
extern "C" s32 g_009cf270;
extern "C" s32 g_009cf298;
extern "C" s32 g_009cf2ac;
extern "C" s32 g_009cf2b8;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf31c;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf344;
extern "C" s32 g_009cf348;
extern "C" s32 g_009cf35c;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf3b8;
extern "C" s32 g_009cf404;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf428;
extern "C" s32 g_009cf430;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf444;
extern "C" s32 g_009cf448;
extern "C" s32 g_009cf458;
extern "C" s32 g_009cf470;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_00ae2338;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae2398;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23f0;
extern "C" s32 g_00ae23f4;
extern "C" s32 fn_00946a04();
extern "C" u32 strlen(s8 *);

u32 fn_00539c60(s32 a1)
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
    s8 v14;
    s32 v15;
    u32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s8 v33;
    v22 = 0;
    if (a1 != 0) {
        v25 = g_00ae2338 + *(s32 *)a1 * 36;
        v26 = *(s32 *)(v25 + 24);
        if (v26 > 100) {
            v24 = *(s32 *)v25;
            v32 = -1;
            v27 = 20;
            while (v27 != 0) {
                v23 = (s32)((s64)fn_00946a04() * v26 / 0x8000) + v24;
                v30 = g_00ae23f0;
                v29 = v23 * 60 + v30;
                v33 = *(s8 *)(v29 + 59);
                v28 = v29;
                if (v33 > v32) {
                    if (v28 != 0 && *(s8 *)v28 != 0) {
                        if (strlen((s8 *)v28) != 1) {
                            for (v31 = 0; v31 < (s32)strlen((s8 *)v28); v31 = v31 + 1) {
                                if (*(s8 *)(v28 + v31) == 46) {
                                    goto L11_l;
                                }
                            }
                        } else {
                            goto L11_l;
                        }
                    }
                    v32 = v33;
                    v22 = v23;
                }
            L11_l:;
                ;
                v27 = v27 - 1;
            }
            return g_00ae23f0 + v22 * 60;
        }
        v17 = *(s8 *)(a1 + 119);
        if (v17 == 0) {
            v18 = g_00ae2398;
            if (v18 > 0x7fff) {
                v18 = 0x7fff;
            }
            v19 = fn_00946a04();
            return g_00ae23f4 + (s32)((s64)v19 * v18 / 0x8000) * 60;
        }
        v16 = v17 - 1;
        switch ((s32)v16) {
        case 0:
            v4 = g_00ae23a8 + g_009cf204 * 290;
            goto L55_l;
        case 1:
            v8 = g_009cf458;
            break;
        case 3:
            v8 = g_009cf298;
            break;
        case 5:
            v8 = g_009cf2b8;
            break;
        case 6:
            v8 = g_009cf338;
            break;
        case 7:
            v8 = g_009cf2e4;
            break;
        case 8:
            v8 = g_009cf2fc;
            break;
        case 9:
            v8 = g_009cf300;
            break;
        case 10:
            v8 = g_009cf314;
            break;
        case 11:
            v8 = g_009cf31c;
            break;
        case 12:
            v8 = g_009cf35c;
            break;
        case 13:
            v8 = g_009cf344;
            break;
        case 14:
            v8 = g_009cf360;
            break;
        case 15:
            v8 = g_009cf36c;
            break;
        case 16:
            if ((s32)((s64)fn_00946a04() * 2 / 0x8000) != 0) {
                v8 = g_009cf484;
            } else {
                v8 = g_009cf404;
            }
            break;
        case 17:
            v8 = g_009cf430;
            break;
        case 18:
            v8 = g_009cf434;
            break;
        case 19:
            v8 = g_009cf444;
            break;
        case 2:
        case 20:
            v8 = g_009cf448;
            break;
        case 21:
            v8 = g_009cf408;
            break;
        case 4:
        case 22:
            v8 = g_009cf2ac;
            break;
        case 23:
            v8 = g_009cf488;
            break;
        case 24:
            v8 = g_009cf4dc;
            break;
        case 25:
            v8 = g_009cf270;
            break;
        case 26:
            v8 = g_009cf3b8;
            break;
        case 27:
            v8 = g_009cf428;
            break;
        case 28:
            v8 = g_009cf470;
            break;
        case 29:
            v8 = g_009cf4a8;
            break;
        case 30:
            v8 = g_009cf348;
            break;
        case 31:
            v8 = g_009cf2c0;
            break;
        default:
            goto L57_l;
        }
        v4 = g_00ae23a8 + v8 * 290;
    L55_l:;
        ;
        if (v4 != 0) {
            v15 = fn_00946a04();
            v9 = g_00ae2338;
            if (*(s32 *)(v9 + *(s32 *)v4 * 36 + 24) >= (s32)((s64)v15 * 20 / 0x8000) + 15) {
                goto L62_l;
            }
        }
    L57_l:;
        ;
        v14 = 0;
        while (v14 < 40) {
            v6 = fn_00946a04();
            v7 = g_00ae23a8;
            v5 = (s32)((s64)v6 * *(s32 *)g_00ae2350 / 0x8000) * 290 + v7;
            v4 = v5;
            v9 = g_00ae2338;
            if (*(s8 *)(v5 + 119) == *(s8 *)(a1 + 119) && *(s32 *)(v9 + *(s32 *)v4 * 36 + 24) > 5) {
                break;
            }
            v14 = v14 + 1;
        }
        if (v4 == 0) {
            goto L64_l;
        }
    L62_l:;
        ;
        v3 = *(s32 *)v4 * 36 + v9;
        v10 = *(s32 *)(v3 + 24);
        v2 = v3;
        if (v10 >= 5 && v4 != 0) {
            v1 = *(s32 *)v2;
            v11 = fn_00946a04();
            return g_00ae23f0 + (s32)((s64)v11 * v10 / 0x8000) * 60 + v1 * 60;
        }
    L64_l:;
        ;
        v12 = g_00ae2398;
        if (v12 > 0x7fff) {
            v12 = 0x7fff;
        }
        v13 = fn_00946a04();
        return g_00ae23f0 + (s32)((s64)v13 * v12 / 0x8000) * 60;
    }
    v20 = g_00ae2398;
    if (v20 > 0x7fff) {
        v20 = 0x7fff;
    }
    v21 = fn_00946a04();
    return g_00ae23f0 + (s32)((s64)v21 * v20 / 0x8000) * 60;
}
