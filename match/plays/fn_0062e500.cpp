#include "match.h"

extern "C" u8 g_009e7ae0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0062e500(s32, s32);
};

s8 T::fn_0062e500(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    u32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    v15 = 0;
    v6 = *(s8 *)(a1 + 18);
    v17 = 0;
    if (v6 == -1) {
        v5 = *(s8 *)a2;
        if (*(s32 *)((u32)g_009e7ae0 + v5 * 13) != 0) {
            v4 = fn_0090cfc0(20);
            if (v4 == 0) {
                v20 = *(s8 *)a2;
                *(s8 *)(a1 + 19) = v4;
                *(s8 *)(a1 + 18) = v20;
                v3 = *(s32 *)g_00ae2364;
                v2 = *(s32 *)self;
                if (v3 > 0) {
                    v1 = 0;
                    v8 = 0;
                    do {
                        if (*(s8 *)(v2 + 18) != -1) {
                            v7 = *(s32 *)g_00ae23bc + v15 * 110;
                            v19 = fn_0090cfc0(101) + *(s8 *)(v2 + 19) * 251;
                            v18 = *(s32 *)(v7 + 97);
                            if (v18 == 0) {
                                v16 = 100;
                            } else {
                                v16 = v19 - *(s8 *)(v18 + 45);
                            }
                            if (v16 > v17) {
                                v1 = v2;
                            } else {
                                v7 = v8;
                                v16 = v17;
                            }
                            v8 = v7;
                            v17 = v16;
                            if (v16 >= 95) {
                                goto L15_l;
                            }
                        }
                        v15 = v15 + 1;
                        v2 = v2 + 31;
                    } while (v15 < *(s32 *)g_00ae2364);
                    v7 = v8;
                L15_l:;
                    ;
                    if (v1 != 0) {
                        if (*(s32 *)(v7 + 97) != 0) {
                            v14 = *(s32 *)(v7 + 57);
                            if (v14 != 0 && *(s16 *)(v14 + 128) > 0x109a && fn_00600a50(v14, 0, 1, 0, 0) == 0 && fn_0090cfc0(3) == 0 && v7 != 0) {
                                v13 = *(s32 *)v7;
                                if (v13 < *(s32 *)g_00ae2364 && *(s32 *)(v7 + 97) != 0) {
                                    v12 = *(s8 *)(v13 * 31 + *(s32 *)self + 18);
                                } else {
                                    v12 = -1;
                                }
                                v11 = v12 - 11;
                                switch ((s32)v11) {
                                case 0:
                                case 6:
                                case 12:
                                case 19:
                                case 24:
                                case 30:
                                    v10 = 78;
                                    break;
                                case 1:
                                case 2:
                                case 7:
                                case 9:
                                case 14:
                                case 15:
                                case 16:
                                case 17:
                                case 20:
                                case 25:
                                case 26:
                                case 33:
                                case 34:
                                case 48:
                                    v10 = 79;
                                    break;
                                default:
                                    v10 = 77;
                                    break;
                                }
                                return ((T *)self)->fn_0062d250(v10, 0, v7, 0, 1, -1, 0, 0);
                            }
                        }
                        *(s8 *)(v1 + 18) = -1;
                        *(s8 *)(v1 + 19) = 0;
                    }
                    return v1;
                }
                return v3;
            }
            return v4;
        }
        return v5;
    }
    return v6;
}
