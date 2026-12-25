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
extern "C" s32 g_00ae239c;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23f4;
extern "C" s32 fn_00946a04();

u32 fn_0053a1b0(s32 a1)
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
    s8 v15;
    s32 v16;
    u32 v17;
    s8 v18;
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
    s8 v29;
    s8 v30;
    v29 = -1;
    v21 = 0;
    if (a1 != 0) {
        v24 = g_00ae2338 + *(s32 *)a1 * 36;
        v25 = *(s32 *)(v24 + 28);
        if (v25 > 100) {
            v23 = *(s32 *)(v24 + 4);
            v28 = 20;
            do {
                v26 = fn_00946a04();
                v27 = g_00ae23f4;
                v22 = (s32)((s64)v26 * v25 / 0x8000) + v23;
                v30 = *(s8 *)(v27 + v22 * 60 + 59);
                if (v30 > v29) {
                    v29 = v30;
                    v21 = v22;
                }
                v28 = v28 - 1;
            } while (v28 != 0);
            return v27 + v21 * 60;
        }
        v18 = *(s8 *)(a1 + 119);
        if (v18 == 0) {
            v12 = g_00ae239c;
            if (v12 > 0x7fff) {
                v12 = 0x7fff;
            }
            v1 = (s32)((s64)fn_00946a04() * v12 / 0x8000);
        } else {
            v17 = v18 - 1;
            switch ((s32)v17) {
            case 0:
                v5 = g_00ae23a8 + g_009cf204 * 290;
                goto L49_l;
            case 1:
                v9 = g_009cf458;
                break;
            case 3:
                v9 = g_009cf298;
                break;
            case 5:
                v9 = g_009cf2b8;
                break;
            case 6:
                v9 = g_009cf338;
                break;
            case 7:
                v9 = g_009cf2e4;
                break;
            case 8:
                v9 = g_009cf2fc;
                break;
            case 9:
                v9 = g_009cf300;
                break;
            case 10:
                v9 = g_009cf314;
                break;
            case 11:
                v9 = g_009cf31c;
                break;
            case 12:
                v9 = g_009cf35c;
                break;
            case 13:
                v9 = g_009cf344;
                break;
            case 14:
                v9 = g_009cf360;
                break;
            case 15:
                v9 = g_009cf36c;
                break;
            case 16:
                if ((s32)((s64)fn_00946a04() * 2 / 0x8000) != 0) {
                    v9 = g_009cf484;
                } else {
                    v9 = g_009cf404;
                }
                break;
            case 17:
                v9 = g_009cf430;
                break;
            case 18:
                v9 = g_009cf434;
                break;
            case 19:
                v9 = g_009cf444;
                break;
            case 2:
            case 20:
                v9 = g_009cf448;
                break;
            case 21:
                v9 = g_009cf408;
                break;
            case 4:
            case 22:
                v9 = g_009cf2ac;
                break;
            case 23:
                v9 = g_009cf488;
                break;
            case 24:
                v9 = g_009cf4dc;
                break;
            case 25:
                v9 = g_009cf270;
                break;
            case 26:
                v9 = g_009cf3b8;
                break;
            case 27:
                v9 = g_009cf428;
                break;
            case 28:
                v9 = g_009cf470;
                break;
            case 29:
                v9 = g_009cf4a8;
                break;
            case 30:
                v9 = g_009cf348;
                break;
            case 31:
                v9 = g_009cf2c0;
                break;
            default:
                goto L51_l;
            }
            v5 = g_00ae23a8 + v9 * 290;
        L49_l:;
            ;
            if (v5 != 0) {
                v16 = fn_00946a04();
                v10 = g_00ae2338;
                if (*(s32 *)(v10 + *(s32 *)v5 * 36 + 28) >= (s32)((s64)v16 * 20 / 0x8000) + 15) {
                    goto L56_l;
                }
            }
        L51_l:;
            ;
            v15 = 0;
            while (v15 < 40) {
                v7 = fn_00946a04();
                v8 = g_00ae23a8;
                v6 = (s32)((s64)v7 * *(s32 *)g_00ae2350 / 0x8000) * 290 + v8;
                v5 = v6;
                v10 = g_00ae2338;
                if (*(s8 *)(v6 + 119) == *(s8 *)(a1 + 119) && *(s32 *)(v10 + *(s32 *)v5 * 36 + 24) > 5) {
                    break;
                }
                v15 = v15 + 1;
            }
            if (v5 == 0) {
                goto L58_l;
            }
        L56_l:;
            ;
            v4 = *(s32 *)v5 * 36 + v10;
            v11 = *(s32 *)(v4 + 28);
            v3 = v4;
            if (v11 >= 5 && v5 != 0) {
                v2 = *(s32 *)(v3 + 4);
                v1 = (s32)((s64)fn_00946a04() * v11 / 0x8000) + v2;
                goto L62_l;
            }
        L58_l:;
            ;
            v13 = g_00ae239c;
            if (v13 > 0x7fff) {
                v13 = 0x7fff;
            }
            v14 = fn_00946a04();
            return g_00ae23f4 + (s32)((s64)v14 * v13 / 0x8000) * 60;
        }
    L62_l:;
        ;
        return g_00ae23f4 + v1 * 60;
    }
    v19 = g_00ae239c;
    if (v19 > 0x7fff) {
        v19 = 0x7fff;
    }
    v20 = fn_00946a04();
    return g_00ae23f4 + (s32)((s64)v20 * v19 / 0x8000) * 60;
}
