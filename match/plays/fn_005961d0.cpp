#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8290[];
extern "C" u8 g_009c877c[];
extern "C" u8 g_009c8784[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
struct T {
    void fn_005961d0(s32);
    s8 fn_005986b0();
};

#pragma optimize("p", on)
void T::fn_005961d0(s32 a1)
{
    u8 whole_frame[520];
    s32 self = (s32)this;


    s16 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    double v5;
    double v6;
    double v7;
    double v8;
    s32 v9;
    s8 v10;
    double v11;
    s32 v12;
    s32 v13;
    double v14;
    s32 v15;
    s32 v16;
    double v17;
    double v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 142);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    *(s32 *)(self + 8) = *(s32 *)a1;
    if (fn_0053b900(a1) != 0) {
        *(s64 *)self = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 28) = 0;
        return;
    }
    if (*(s8 *)(a1 + 100) == 3) {
        v26 = *(s32 *)(a1 + 87);
        v25 = g_00adadfc;
        if (v26 == 0 || v25 == 0 || *(s32 *)(v25 + *(s32 *)v26 * 4) == 0) {
            v24 = *(s32 *)(a1 + 96);
            if (v24 == 0 || v25 == 0 || *(s32 *)(v25 + *(s32 *)v24 * 4) == 0) {
                goto L12_l;
            }
        }
        *(s8 *)(a1 + 100) = 2;
    }
L12_l:;
    ;
    *(s32 *)(self + 352) = 0x3dcccccd;
    v19 = *(s32 *)(a1 + 101);
    if (v19 != 0) {
        v18 = (double)v19;
        if (v18 < ((double)*(s16 *)(a1 + 128) * (double)*(s16 *)(a1 + 128)) * 1.5) {
            v17 = v18;
            v20 = fn_0090cfc0(*(s32 *)(a1 + 101) / 10);
            v5 = (double)(fn_0090cfc0(v19 / 10) - v20) + v17;
            goto L40_l;
        }
    }
    if (fn_00946fa0(a1 + 4, (u32)g_009c877c, 6) == 0) {
        v15 = *(s32 *)(a1 + 101);
        v14 = (double)v15;
        v16 = fn_0090cfc0(v15 / 10);
        v5 = (double)(fn_0090cfc0(v15 / 10) - v16) + v14;
    } else {
        v10 = *(s16 *)(a1 + 128) / 500 - 1;
        if (v10 < 0) {
            v10 = 0;
        }
        v9 = *(s32 *)(a1 + 83);
        v6 = *(double *)((u32)g_009c8290 + v10 * 8);
        if (v9 != 0) {
            if (v6 > 0.0) {
                v8 = (double)*(s8 *)(v9 + 126);
                if (v8 < 1.0) {
                    v8 = 1.0;
                } else if (v8 > 3.0) {
                    v8 = 3.0;
                }
                v6 = ((v6 * 0.05) * ((double)(*(s8 *)(v9 + 133) * *(s8 *)(v9 + 133)) * 0.05263157894736842)) / v8;
                v11 = (double)(s32)((double)(*(s16 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 8) * 581 + 128) * *(s16 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 8) * 581 + 128)) * 0.5);
                if (v6 > v11) {
                    v6 = v11;
                }
                v23 = *(s8 *)(a1 + 100);
                switch (v23) {
                case 3:
                    v7 = v6 * 0.2;
                    break;
                default:
                    goto L33_l;
                case 2:
                    v7 = v6 * 0.3333333333333333;
                    break;
                }
                v6 = v7;
            }
        L33_l:;
            ;
            if (v6 < 0.0 && fn_0090cfc0(2) != 0) {
                v6 = 50000.0;
            }
        } else {
            v6 = 0.0;
        }
        v22 = (s32)(v6 * 0.2);
        v13 = fn_0090cfc0(v22);
        v12 = fn_0090cfc0(v22);
        v21 = *(s32 *)(a1 + 83);
        v5 = (double)(v13 - v12) + v6;
        if (v21 != 0 && *(s32 *)v21 == g_009cf484 && v5 > 250000.0) {
            v5 = (double)(s32)((v5 - 250000.0) * 0.5 + 250000.0);
        }
    }
L40_l:;
    ;
    *(s64 *)self = (s64)v5;
    v2 = ((T *)self)->fn_005986b0();
    if (*(s8 *)(a1 + 109) != 0 && v2 != 0) {
        if (v2 > 0 && v2 <= 2) {
            *(s8 *)(self + 358) = 5;
        } else {
            *(s8 *)(self + 358) = 15;
        }
    } else {
        *(s8 *)(self + 358) = 10;
    }
    *(s8 *)(self + 357) = 0;
    *(s32 *)(self + 112) = 0;
    *(s32 *)(self + 116) = 0;
    *(s32 *)(self + 128) = 0;
    *(s32 *)(self + 132) = 0;
    *(s32 *)(self + 136) = 0;
    *(s32 *)(self + 140) = 0;
    *(s32 *)(self + 144) = 0;
    *(s32 *)(self + 148) = 0;
    *(s32 *)(self + 152) = 0;
    *(s32 *)(self + 156) = 0;
    *(s32 *)(self + 160) = 0;
    *(s32 *)(self + 120) = 0;
    *(s32 *)(self + 124) = 0;
    *(s32 *)(self + 164) = 0;
    *(s32 *)(self + 168) = 0;
    *(s32 *)(self + 172) = 0;
    *(s32 *)(self + 176) = 0;
    *(s32 *)(self + 180) = 0;
    *(s32 *)(self + 184) = 0;
    *(s32 *)(self + 188) = 0;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 36) = 0;
    *(s32 *)(self + 48) = 0;
    *(s32 *)(self + 52) = 0;
    *(s32 *)(self + 56) = 0;
    *(s32 *)(self + 60) = 0;
    *(s32 *)(self + 64) = 0;
    *(s32 *)(self + 68) = 0;
    *(s32 *)(self + 72) = 0;
    *(s32 *)(self + 76) = 0;
    *(s32 *)(self + 80) = 0;
    *(s32 *)(self + 40) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 84) = 0;
    *(s32 *)(self + 88) = 0;
    *(s32 *)(self + 92) = 0;
    *(s32 *)(self + 96) = 0;
    *(s32 *)(self + 100) = 0;
    *(s32 *)(self + 104) = 0;
    *(s32 *)(self + 108) = 0;
    *(s32 *)(self + 272) = 0;
    *(s32 *)(self + 276) = 0;
    *(s32 *)(self + 288) = 0;
    *(s32 *)(self + 292) = 0;
    *(s32 *)(self + 296) = 0;
    *(s32 *)(self + 300) = 0;
    *(s32 *)(self + 304) = 0;
    *(s32 *)(self + 308) = 0;
    *(s32 *)(self + 280) = 0;
    *(s32 *)(self + 192) = 0;
    *(s32 *)(self + 200) = 0;
    *(s32 *)(self + 312) = 0;
    *(s32 *)(self + 316) = 0;
    *(s32 *)(self + 320) = 0;
    *(s32 *)(self + 284) = 0;
    *(s32 *)(self + 324) = 0;
    *(s32 *)(self + 328) = 0;
    *(s32 *)(self + 332) = 0;
    *(s32 *)(self + 336) = 0;
    *(s32 *)(self + 340) = 0;
    *(s32 *)(self + 344) = 0;
    *(s32 *)(self + 348) = 0;
    *(s32 *)(self + 196) = 0;
    *(s32 *)(self + 208) = 0;
    *(s32 *)(self + 212) = 0;
    *(s32 *)(self + 216) = 0;
    *(s32 *)(self + 220) = 0;
    *(s32 *)(self + 224) = 0;
    *(s32 *)(self + 228) = 0;
    *(s32 *)(self + 232) = 0;
    *(s32 *)(self + 236) = 0;
    *(s32 *)(self + 240) = 0;
    *(s32 *)(self + 204) = 0;
    *(s32 *)(self + 244) = 0;
    *(s32 *)(self + 248) = 0;
    *(s32 *)(self + 252) = 0;
    *(s32 *)(self + 256) = 0;
    *(s32 *)(self + 260) = 0;
    *(s32 *)(self + 264) = 0;
    *(s32 *)(self + 268) = 0;
    *(s32 *)(self + 24) = 0;
    *(s8 *)(self + 356) = 3;
    *(s32 *)(self + 28) = 0;
    v4 = *(s32 *)(a1 + 83);
    if (v4 != 0) {
        v3 = *(s32 *)v4;
        if (v3 == g_009cf2e4 || v3 == g_009cf360 || v3 == g_009cf488) {
            v1 = *(s16 *)(a1 + 128);
            if (v1 > 0x128e && (v2 == 2 || v2 == 1)) {
                switch (v2) {
                case 2:
                    v1 = v1 * 2 - 0x128e;
                    break;
                case 1:
                    if (v1 > 0x1482) {
                        v1 = v1 * 2 - 0x1482;
                    } else {
                        v1 = v1 + 250;
                    }
                    break;
                case 0:
                    if (v1 > 0x1676) {
                        v1 = v1 * 2 - 0x1676;
                    }
                    break;
                }
                if (*(s8 *)(a1 + 130) != 0) {
                    if (v1 < 0x1676) {
                        *(s32 *)(self + 20) = v1 * 6 - 0x1d4c;
                        return;
                    }
                    if (v2 == 1) {
                        *(s32 *)(self + 20) = v1 * 8 - 0x2710;
                        return;
                    }
                    *(s32 *)(self + 20) = v1 * 10 - 0x30d4;
                    return;
                }
                if (v1 < 0x1676) {
                    *(s32 *)(self + 20) = v1 * 6 - 0x1194;
                    return;
                }
                if (v2 == 1) {
                    *(s32 *)(self + 20) = v1 * 8 - 0x1770;
                    return;
                }
                *(s32 *)(self + 20) = v1 * 10 - 0x1d4c;
                return;
            }
        }
    }
    *(s32 *)(self + 20) = 0;
}
