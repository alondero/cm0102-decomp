#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" u8 g_009cc2d0[];
extern "C" u8 g_009cc2d8[];
extern "C" u8 g_009cc2e0[];
extern "C" u8 g_009cc360[];
extern "C" u8 g_00ae2a64[];
extern "C" s32 g_00ae2c6c;
extern "C" u8 g_00ae2c70[];
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
s32 fn_005b26e0(s32, s32, s32, s32, s32, s32);
s32 fn_005b2770(s32, s32, s32, s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s32 fn_00952f5b(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_005b25a0();
    s32 fn_005b2650();
    s32 fn_005b2680();
};

u32 fn_005b2170()
{
    u8 whole_frame[2120];












    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    s32 v14;
    fn_00945b13((u32)(*(u8 (*)[264])(whole_frame + 64)), 0, (u32)g_00ae2a64, (u32)g_009cc360, 0);
    if (fn_004c0aa0((u32)(*(u8 (*)[264])(whole_frame + 64)), (u32)(*(u8 (*)[276])(whole_frame + 588)), 0) == 0) {
        do {
            v14 = fn_00952f5b((u32)((*(u8 (*)[276])(whole_frame + 588)) + 16));
            if (v14 != 0) {
                v12 = 0;
                fn_00945b13((u32)(*(u8 (*)[264])(whole_frame + 64)), 0, (u32)g_00ae2a64, v14, 0);
                while (1) {
                    fn_00944cff((u32)(*(u8 (*)[264])(whole_frame + 64)), 0, 0, 0, (u32)(*(u8 (*)[260])(whole_frame + 328)));
                    if ((fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 328)), (u32)g_009cc2e0) == 0 || fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 328)), (u32)g_009cc2d8) == 0 || fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 328)), (u32)g_009cc2d0) == 0) && v12 <= 0) {
                        v2 = fn_00945b00((u32)(*(u8 (*)[264])(whole_frame + 64)), (u32)g_0098f928);
                        *&(*(s32 *)(whole_frame + 0)) = v2;
                        if (v2 != 0) {
                            v3 = *(s32 *)g_00ae2c70;
                            v13 = (u16)v3 * 10;
                            *(s32 *)((u32)&(*(s32 *)(whole_frame + 1120)) + v13) = v14;
                            *(s16 *)((u32)(*(u8 (*)[992])(whole_frame + 1128)) + v13) = v12;
                            if (v2 != 0) {
                                if (fn_00946a22(v2, 0, 0) == 0) {
                                    v11 = fn_00945bfe((u32)(*(u8 (*)[16])(whole_frame + 4)), 12, 1, *&(*(s32 *)(whole_frame + 0))) - 1;
                                    *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = v11 == 0;
                                    if (v11 == 0) {
                                        v4 = 0;
                                        *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) = (*(u32 *)(*(u8 (*)[16])(whole_frame + 4)) & 0xff0000 | *(u32 *)(*(u8 (*)[16])(whole_frame + 4)) >> 16) >> 8 | (*(u32 *)(*(u8 (*)[16])(whole_frame + 4)) * 0x10000 | *(u32 *)(*(u8 (*)[16])(whole_frame + 4)) & 0xff00) * 256;
                                        v8 = *((*(u8 (*)[16])(whole_frame + 4)) + 5) | *((*(u8 (*)[16])(whole_frame + 4)) + 4) * 256;
                                        *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 6) = *((*(u8 (*)[16])(whole_frame + 4)) + 7) | *((*(u8 (*)[16])(whole_frame + 4)) + 6) * 256;
                                        v10 = *((*(u8 (*)[16])(whole_frame + 4)) + 9) | *((*(u8 (*)[16])(whole_frame + 4)) + 8) * 256;
                                        *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = v8;
                                        v9 = *((*(u8 (*)[16])(whole_frame + 4)) + 11) | *((*(u8 (*)[16])(whole_frame + 4)) + 10) * 256;
                                        *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = v10;
                                        *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 10) = v9;
                                        if (v8 > 0) {
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = 12;
                                            do {
                                                if (fn_005b2770((u32)&(*(s32 *)(whole_frame + 0)), *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12), (u32)(*(u8 (*)[16])(whole_frame + 36)), 16) != 0 && ((T *)(u32)(*(u8 (*)[16])(whole_frame + 36)))->fn_005b25a0() != 0 && *(s32 *)(*(u8 (*)[16])(whole_frame + 36)) == 0x6e616d65 && fn_005b2770((u32)&(*(s32 *)(whole_frame + 0)), *(s32 *)((*(u8 (*)[16])(whole_frame + 36)) + 8), (u32)(*(u8 (*)[8])(whole_frame + 24)), 6) != 0 && ((T *)(u32)(*(u8 (*)[8])(whole_frame + 24)))->fn_005b2650() != 0) {
                                                    v6 = (u16)*(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) + *(s32 *)((*(u8 (*)[16])(whole_frame + 36)) + 8);
                                                    v5 = 0;
                                                    if (*(u16 *)((*(u8 (*)[8])(whole_frame + 24)) + 2) > 0) {
                                                        do {
                                                            if (fn_005b2770((u32)&(*(s32 *)(whole_frame + 0)), v5 * 12 + *(s32 *)((*(u8 (*)[16])(whole_frame + 36)) + 8) + 6, (u32)(*(u8 (*)[12])(whole_frame + 52)), 12) != 0 && ((T *)(u32)(*(u8 (*)[12])(whole_frame + 52)))->fn_005b2680() != 0 && fn_005b26e0((u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[12])(whole_frame + 52)), 4, v6, (u32)(*(u8 (*)[256])(whole_frame + 864)), 255) != 0) {
                                                                *(s32 *)((u32)&(*(s32 *)(whole_frame + 1124)) + (u16)*(s32 *)g_00ae2c70 * 10) = fn_00952f5b((u32)(*(u8 (*)[256])(whole_frame + 864)));
                                                                v2 = *&(*(s32 *)(whole_frame + 0));
                                                                goto L27_l;
                                                            }
                                                            v5 = v5 + 1;
                                                        } while (v5 < (u16)*(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 2));
                                                    }
                                                }
                                                v4 = v4 + 1;
                                                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) += 16;
                                            } while (v4 < (u16)*(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4));
                                        }
                                    }
                                }
                                v2 = *&(*(s32 *)(whole_frame + 0));
                                v3 = *(s32 *)g_00ae2c70;
                            }
                            *(s32 *)((u32)&(*(s32 *)(whole_frame + 1124)) + (u16)v3 * 10) = 0;
                        L27_l:;
                            ;
                            if (v2 != 0) {
                                fn_00945a09(v2);
                                *&(*(s32 *)(whole_frame + 0)) = 0;
                            }
                            *(s16 *)g_00ae2c70 += 1;
                            v12 = v12 + 1;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        } while (*(s16 *)g_00ae2c70 != 100 && fn_004c0b50((u32)(*(u8 (*)[276])(whole_frame + 588))) == 0);
    }
    fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 588)));
    if (*(s16 *)g_00ae2c70 == 0) {
        return 0;
    }
    v1 = fn_00944cf1((u16)*(s32 *)g_00ae2c70 * 10);
    g_00ae2c6c = v1;
    if (v1 == 0) {
        return v1;
    }
    memcpy((s32 *)v1, &(*(s32 *)(whole_frame + 1120)), (u16)*(s32 *)g_00ae2c70 * 10);
    return 1;
}
