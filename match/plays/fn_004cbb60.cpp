#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2d0c;
s32 fn_0053b620(s32);
s32 fn_00540a50(s32, s32, s32);
s32 fn_00542740(s32);
struct T {
    u8 fn_004cbb60(u32, u32);
};

u8 T::fn_004cbb60(u32 a1, u32 a2)
{
    s32 self = (s32)this;
    s8 v1;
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
    s8 v18;
    v6 = *(s32 *)&a1;
    v14 = 0;
    v18 = *(s8 *)(v6 + 61);
    if (v18 != 12 && fn_0053b620(v18) != 0) {
        v17 = *(s32 *)(v6 + 57);
        v15 = *(s32 *)((u8 *)&a1 + 4);
        if (v17 != 0 && v17 == v15 && fn_0053b620(*(s8 *)(v6 + 61)) != 0 && fn_00542740(v15) != 0) {
            if (((Bits0_1 *)(v6 + 94))->field == 0) {
                return 1;
            }
            return 2;
        }
        v16 = *(s32 *)(v6 + 57);
        if (v16 != 0) {
            v14 = fn_00540a50(v16, (u32)&a1, 1);
            if (v14 != 0) {
                if (*(s32 *)&a1 != 0) {
                    if (v15 == *(s32 *)(v6 + 57)) {
                        return 4;
                    }
                } else if (v15 == v14) {
                    return 3;
                }
            }
        }
        v13 = *(s32 *)g_00ae2364;
        v4 = g_00ae2d0c;
        if (v6 == 0) {
            v9 = 0;
        } else {
            v11 = *(s32 *)v6;
            if (v11 >= v13) {
                v9 = 0;
            } else {
                v10 = *(s32 *)(v11 * 79 + v4);
                if (v10 < 0) {
                    v9 = 0;
                } else {
                    v9 = v10 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                }
            }
        }
        *(s32 *)g_00ae1080 = v9;
        if (v9 != 0) {
            v8 = *(s32 *)g_00ae23b4 + *(s32 *)(v9 + 4) * 581;
            if (v8 != 0 && v8 != *(s32 *)(v6 + 57) && v8 != v14) {
                if (v6 == 0) {
                    v2 = 0;
                } else {
                    v5 = *(s32 *)v6;
                    if (v5 >= v13) {
                        v2 = 0;
                    } else {
                        v3 = *(s32 *)(v5 * 79 + v4);
                        if (v3 < 0) {
                            v2 = 0;
                        } else {
                            v2 = v3 * 80 + *(s32 *)self;
                        }
                    }
                }
                v7 = *(s32 *)((u8 *)&a1 + 4);
                v1 = (s8)(*(s8 *)(v2 + 53) * 2) >> 7;
                if (v8 == v7 && fn_00542740(v7) != 0) {
                    if (v1 != 0) {
                        return 1;
                    }
                    return 2;
                }
                v12 = fn_00540a50(v8, (u32)&a1, 1);
                if (v12 != 0 && (v12 == v7 || v8 == v7)) {
                    if (v1 != 0) {
                        return 3;
                    }
                    return 4;
                }
            }
        }
    }
    return 0;
}
