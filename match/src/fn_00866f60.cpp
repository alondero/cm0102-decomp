#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_00866f60();
};

u32 T::fn_00866f60()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v2 = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
    v6 = 0;
    v17 = *(s32 *)(self + 4);
    v18 = *(s32 *)g_00ae23b4 + v17;
    v16 = v17 * 580 + v18;
    v19 = *(s32 *)(v16 + 207);
    if (v19 == 0 || v2 != v19) {
        v15 = *(s32 *)(v16 + 211);
        if (v15 == 0 || v2 != v15) {
            v4 = *(s32 *)(self + 69);
            if (v4 != 0) {
                v7 = *(s8 *)(v2 + 91);
                v8 = *(s8 *)(v2 + 90);
                v9 = *(s8 *)(v2 + 89);
                v5 = *(s32 *)v2 % 7 + v9 + v8 + v7;
                if (v8 == 1) {
                    v5 = v5 - 2;
                }
                if (v9 == 1) {
                    v5 = v5 - 3;
                } else if (v9 < 6) {
                    v5 = v5 - 1;
                }
                if (v7 == 1) {
                    v5 = v5 - 3;
                } else if (v7 < 6) {
                    v5 = v5 - 1;
                }
                v12 = *(s8 *)(v2 + 93);
                if (v12 == 1) {
                    v5 = v5 - 2;
                }
                v3 = *(s8 *)(self + 68);
                if (v3 > 75) {
                    v5 = v5 + 10;
                } else if (v3 > 50) {
                    v5 = v5 + 5;
                } else if (v3 > 0) {
                    v5 = v5 + 2;
                }
                v14 = *(s32 *)(v2 + 97);
                if (v14 != 0) {
                    v13 = *(s16 *)(v14 + 11);
                    if (v13 > 0x1c52) {
                        v5 = v5 - 5;
                    } else if (v13 > 0x1676) {
                        v5 = v5 - 3;
                    }
                }
                if ((v4 & 0x20000) != 0) {
                    v6 = 1;
                }
                if ((v4 & 0x40000) != 0) {
                    v6 = v6 + 1;
                }
                v11 = v4 & 0x1000002;
                if (v11 != 0) {
                    v6 = v6 + 1;
                }
                if ((v4 & 0x200600) != 0) {
                    v6 = v6 + 1;
                }
                if ((v4 & 0x2840) != 0) {
                    v6 = v6 + 1;
                }
                if ((s8)(v4 & 20) != 0) {
                    v6 = v6 + 1;
                }
                v10 = *(s32 *)(self + 64) & 8;
                if (v10 != 0 || (v4 & 0x4582208) != 0) {
                    v6 = v6 + 1;
                }
                if (v6 > 1) {
                    v5 = v5 - 3;
                    if (v7 < 6) {
                        v5 = v5 - v6;
                    }
                    if (v12 < 6) {
                        v5 = v5 - v6;
                    }
                    if (v9 == 1) {
                        v5 = v5 + v6 * 254;
                    } else if (v9 < 6) {
                        v5 = v5 - v6;
                    }
                    if (*(s8 *)(v2 + 90) < 6) {
                        v5 = v5 - v6;
                    }
                }
                v1 = *(s8 *)(v2 + 89);
                if (v1 < 15 && ((Bits0_1 *)(self + 78))->field != 0) {
                    return 1;
                }
                if (v11 != 0 && v1 < 10 && v5 < 25) {
                    return 1;
                }
                if ((v4 & 0x20020) != 0 && v5 < 25) {
                    return 1;
                }
                if ((v4 & 512) != 0 && v5 < 18) {
                    return 1;
                }
                if ((s8)(v4 & 4) != 0 && *(s8 *)(v2 + 87) > 15 && v7 < 10) {
                    return 1;
                }
                if ((v4 & 0x2808) != 0 && v1 < 10 && v8 < 6 && v5 < 30) {
                    return 1;
                }
                if (((v4 & 0x82200) != 0 || v10 != 0) && v7 < 10 && v5 < 20) {
                    return 1;
                }
                if ((s8)(v4 & 1) != 0) {
                    return 1;
                }
                if ((s8)(v4 & 16) != 0) {
                    return 1;
                }
                if ((v4 & 256) != 0) {
                    return 1;
                }
                if (v3 < -v1 - 70) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
