#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 fn_00951f87(s32, s32, s32);
extern "C" void fn_00952006(s32);
extern "C" void fn_00952034(s32);
struct T {
    u32 fn_00952f86(s32, s32);
};

u32 T::fn_00952f86(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    struct { u8 sum[12]; s32 count; } frame;
    u8 *local_28 = frame.sum;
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
    s32 v12;
    s32 v13;
    s32 v14;
    v6 = (u16)*(s16 *)(a2 + 10);
    *(s32 *)local_28 = 0;
    *(s32 *)(local_28 + 4) = 0;
    *(s32 *)(local_28 + 8) = 0;
    v4 = *(u16 *)(a1 + 10);
    v1 = v4 & 0x7fff;
    v5 = v6 & 0x7fff;
    v7 = (v6 ^ v4) & 0x8000;
    v3 = v5 + v1;
    if ((u16)v1 < 0x7fff && (u16)v5 < 0x7fff && (u16)v3 <= 0xbffd) {
        if ((u16)v3 <= 0x3fbf) {
            v1 = 0;
        } else {
            if ((s16)v1 == 0) {
                v3 = v3 + 1;
                if ((*(s32 *)(a1 + 8) & 0x7fffffff) == 0) {
                    v1 = 0;
                    if (*(s32 *)(a1 + 4) == 0) {
                        if (*(s32 *)a1 == 0) {
                            goto L45_l;
                        }
                        goto L11_l;
                    }
                    v1 = 0;
                    goto L11_l;
                }
            }
            v1 = 0;
        L11_l:;
            ;
            if ((s16)v5 == (s16)v1) {
                v3 = v3 + 1;
                if ((*(s32 *)(a2 + 8) & 0x7fffffff) == 0 && *(s32 *)(a2 + 4) == v1 && *(s32 *)a2 == v1) {
                    goto L15_l;
                }
            }
            v10 = 5;
            v12 = (u32)(local_28 + 4);
            do {
                if (v10 > 0) {
                    v14 = v1 * 2 + a1;
                    v13 = a2 + 8;
                    frame.count = v10;
                    do {
                        if (fn_00951f87(*(s32 *)(v12 - 4), *(u16 *)v14 * *(u16 *)v13, v12 - 4) != 0) {
                            *(s16 *)v12 += 1;
                        }
                        v14 = v14 + 2;
                        v13 = v13 - 2;
                        frame.count = frame.count - 1;
                    } while (frame.count != 0);
                }
                v12 = v12 + 2;
                v1 = v1 + 1;
                v10 = v10 - 1;
            } while (v10 > 0);
            v1 = v3 + 0xc002;
            if ((s16)v1 > 0) {
                do {
                    if ((s8)(*(s8 *)(local_28 + 11) & 128) != 0) {
                        break;
                    }
                    fn_00952006((u32)local_28);
                    v1 = v1 + 0xffff;
                } while ((s16)v1 > 0);
                if ((s16)v1 > 0) {
                    goto L34_l;
                }
            }
            v1 = v1 + 0xffff;
            if ((s16)v1 < 0) {
                v2 = (s16)v1;
                v9 = -v2;
                v1 = v1 - v2;
                v8 = 0;
                do {
                    if (((Bits0_1 *)local_28)->field != 0) {
                        v8 = v8 + 1;
                    }
                    fn_00952034((u32)local_28);
                    v9 = v9 - 1;
                } while (v9 != 0);
                if (v8 != 0) {
                    *(s8 *)local_28 = *(s8 *)local_28 | 1;
                }
            }
        L34_l:;
            ;
            if (*(u16 *)local_28 > 0x8000 || (*(s32 *)local_28 & 0x1ffff) == 0x18000) {
                if (*(s32 *)(local_28 + 2) == -1) {
                    *(s32 *)(local_28 + 2) = 0;
                    if (*(s32 *)(local_28 + 6) == -1) {
                        *(s32 *)(local_28 + 6) = 0;
                        if (*(s16 *)(local_28 + 10) == -1) {
                            v1 = v1 + 1;
                            *(s16 *)(local_28 + 10) = -0x8000;
                        } else {
                            *(s16 *)(local_28 + 10) += 1;
                        }
                    } else {
                        *(s32 *)(local_28 + 6) += 1;
                    }
                } else {
                    *(s32 *)(local_28 + 2) += 1;
                }
            }
            if ((u16)v1 < 0x7fff) {
                v1 = v1 | v7;
                *(s16 *)a1 = *(s16 *)(local_28 + 2);
                *(s32 *)(a1 + 2) = *(s32 *)(local_28 + 4);
                *(s32 *)(a1 + 6) = *(s32 *)(local_28 + 8);
            } else {
                goto L46_l;
            }
        L45_l:;
            ;
            *(s16 *)(a1 + 10) = v1;
            goto L47_l;
        }
    L15_l:;
        ;
        *(s32 *)(a1 + 8) = v1;
        *(s32 *)(a1 + 4) = v1;
        *(s32 *)a1 = v1;
        goto L47_l;
    }
L46_l:;
    ;
    *(s32 *)(a1 + 4) = 0;
    *(s32 *)a1 = 0;
    *(s32 *)(a1 + 8) = (s16)v7 != 0 ? -0x8000 : 0x7fff8000;
L47_l:;
    ;
    return v1;
}
