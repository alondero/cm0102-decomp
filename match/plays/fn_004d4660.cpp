#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
s32 fn_00544520(s32, s32);
struct T {
    u32 fn_004d4660(s32);
    s32 fn_0054c8e0(s32, s32);
    s32 fn_00866f60();
};

u32 T::fn_004d4660(s32 a1)
{
    u8 whole_frame[16];
    s32 self = (s32)this;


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
    s32 v11;
    s32 v12;
    s32 v13;
    v8 = *(s32 *)g_00ae23bc;
    v7 = v8 + *(s32 *)a1 * 110;
    if (v7 != 0) {
        v6 = *(s32 *)v7;
        if (v6 < *(s32 *)g_00ae2364) {
            v5 = *(s32 *)(v6 * 79 + g_00ae2d0c);
            if (v5 >= 0) {
                v4 = v5 * 80 + *(s32 *)self;
                if (v4 != 0) {
                    if ((s8)(*(s8 *)(v4 + 69) & 2) != 0) {
                        return 1;
                    }
                    v3 = *(s32 *)(v4 + 4);
                    if (*(s32 *)(a1 + 4) != v3) {
                        return 1;
                    }
                    v2 = *(s32 *)g_00ae23b4 + v3 * 581;
                    v12 = *(s32 *)v4 * 110 + v8;
                    v11 = v12;
                    if (*(s32 *)(v12 + 97) == 0 && *(s32 *)(v11 + 105) != 0) {
                        return 1;
                    }
                    if (((Bits0_6 *)(a1 + 53))->field != 0 && *(s8 *)(v4 + 73) == 0 && fn_00544520(v11, 0) == 0 && (s8)(*(s8 *)(v4 + 79) & 240) != 112) {
                        v10 = *(s8 *)(v11 + 24);
                        if (v10 < 25 && ((Bits0_4 *)(*(s32 *)v11 * 79 + g_00ae2d0c + 11))->field == 0) {
                            v13 = *(s32 *)(v4 + 69);
                            if ((s8)(v13 & 253) == 0 && (v13 & 256) == 0) {
                                return 1;
                            }
                        }
                        if (((T *)v4)->fn_00866f60() == 0 && (s8)(*(s8 *)(v4 + 78) & 8) == 0) {
                            if (v10 > 23 && *(s8 *)(v4 + 63) < 3 && *(s8 *)(v4 + 61) < -50 && *(s32 *)(v2 + 207) != 0) {
                                v9 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 8)), 150);
                                v1 = *(s32 *)(v2 + 207) + 62;
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)v9;
                                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 0)), v1) != 0) {
                                    goto L31_l;
                                }
                            }
                            return 1;
                        }
                    }
                L31_l:;
                    ;
                    return 0;
                }
            }
        }
    }
    return 1;
}
