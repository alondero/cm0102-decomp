#include "match.h"

extern "C" u8 g_00b679fc[];
extern "C" u8 g_00b67a00[];

s32 fn_00683210(s32 a1, s32 a2)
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
    s16 v10;
    s32 v11;
    u32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s16 v17;
    s32 v18;
    v6 = *(s32 *)(*(s32 *)g_00b679fc + 173);
    if (*(s32 *)a1 != 0 && *(s32 *)a2 != 0) {
        v18 = *(s32 *)g_00b67a00;
        if (v18 != 0) {
            if (((s32 (*)(s32, s32))v18)(a1, a2) != 0) {
                return ((s32 (*)(s32, s32))*(s32 *)g_00b67a00)(a1, a2);
            }
        }
        v5 = v6 * 14;
        v16 = *(s16 *)(v5 + a1 + 25);
        v17 = *(s16 *)(v5 + a2 + 25);
        if (v16 != v17) {
            return v17 - v16;
        }
        if (*(s8 *)(v5 + a1 + 17) != 0 || *(s8 *)(v5 + a2 + 17) != 0) {
            v11 = 0;
            while (v11 < 4) {
                if (v6 == 0 && *(s8 *)(*(s32 *)g_00b679fc + v11 + 197) == 6) {
                    return *(s8 *)(a1 + 4) - *(s8 *)(a2 + 4);
                }
                v13 = *(s8 *)(*(s32 *)g_00b679fc + v11 + 197);
                if (v13 == 0) {
                    break;
                }
                v12 = v13 - 1;
                switch ((s32)v12) {
                case 0:
                    v4 = *(s16 *)(v5 + a1 + 21) - *(s16 *)(v5 + a1 + 23);
                    v7 = *(s16 *)(v5 + a2 + 21) - *(s16 *)(v5 + a2 + 23);
                    if (v4 != v7) {
                        return v7 - v4;
                    }
                    break;
                case 1:
                    v4 = *(s16 *)(v5 + a1 + 21);
                    v7 = *(s16 *)(v5 + a2 + 21);
                    if (v4 != v7) {
                        return v7 - v4;
                    }
                    break;
                case 4:
                    v4 = *(s16 *)(a1 + 49);
                    v7 = *(s16 *)(a2 + 49);
                    if (v4 != v7) {
                        return v7 - v4;
                    }
                    break;
                case 2:
                    v4 = *(s8 *)(v5 + a1 + 18);
                    v7 = *(s8 *)(v5 + a2 + 18);
                    if (v4 != v7) {
                        return v7 - v4;
                    }
                    break;
                case 3:
                    if (*(s8 *)(a2 + 4) - *(s8 *)(a1 + 4) != 0) {
                        v4 = *(s8 *)(a1 + 4);
                        v7 = *(s8 *)(a2 + 4);
                        return v7 - v4;
                    }
                    break;
                }
                v11 = v11 + 1;
            }
            if (v6 == 0) {
                v10 = *(s16 *)(*(s32 *)g_00b679fc + 167);
                if (*(s8 *)(a1 + 17) == v10 && *(s8 *)(a2 + 17) == v10) {
                    v3 = *(s32 *)(*(s32 *)a2 + 105);
                    if (v3 != 0) {
                        v2 = *(s32 *)(*(s32 *)a1 + 105);
                        if (v2 != 0) {
                            v1 = *(s32 *)v3 - *(s32 *)v2;
                            if (v1 != 0) {
                                return v1;
                            }
                        }
                    }
                }
            }
            v9 = *(s32 *)a1;
            if (v9 != 0) {
                v8 = *(s32 *)a2;
                if (v8 != 0) {
                    return *(s32 *)v9 - *(s32 *)v8;
                }
                return 0;
            }
            return 0;
            return v7 - v4;
        }
        v15 = *(s32 *)a1;
        if (v15 != 0) {
            v14 = *(s32 *)a2;
            if (v14 != 0) {
                return *(s32 *)v15 - *(s32 *)v14;
            }
        }
    }
    return 0;
}
