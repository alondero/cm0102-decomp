#include "match.h"

extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b74340;
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_005c6710(s32);
    void fn_006d4a20();
    void fn_0079ce10(s32);
};

void T::fn_006d4a20()
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v10 = *(s32 *)(self + 0xf5b6);
    if (v10 != 0 && *(s32 *)v10 != -1) {
        v9 = *(s32 *)(self + 0x4792);
        if (v9 != 0) {
            v8 = *(s32 *)(v9 + 20);
            if (v8 != 0) {
                v7 = g_00ae2c74;
                if (v7 == 0 || ((T *)v7)->fn_005c6710(v8) == 0) {
                    v6 = *(s8 *)(self + 0xf601) + *(s8 *)(self + 0xf5cb);
                    v5 = *(s8 *)(self + 0xf602) + *(s8 *)(self + 0xf5cc);
                    v4 = *(s16 *)(self + 0xf5ba);
                    *(s8 *)(local_8 + 4) = v6;
                    v3 = v4 / 1000;
                    *(s8 *)(local_8 + 5) = v5;
                    *(s8 *)(local_8 + 6) = v3;
                    if (v6 > 2) {
                        v3 = v3 - 2;
                    } else if (v6 > 1) {
                        v3 = v3 - 1;
                    } else if (v6 == 0) {
                        v3 = v3 + 1;
                    } else {
                        goto L13_l;
                    }
                    *(s8 *)(local_8 + 6) = v3;
                L13_l:;
                    ;
                    if (v5 > 5) {
                        v3 = v3 - 1;
                    } else if (v5 < 3) {
                        v3 = v3 + 1;
                    } else {
                        goto L18_l;
                    }
                    *(s8 *)(local_8 + 6) = v3;
                L18_l:;
                    ;
                    if (v3 < 4) {
                        if (fn_0090cfc0(500) != 0) {
                            *(s8 *)(local_8 + 6) = 4;
                            goto L30_l;
                        }
                        v3 = *(s8 *)(local_8 + 6);
                    }
                    if (v3 > 8) {
                        if (fn_0090cfc0(25) != 0) {
                            *(s8 *)(local_8 + 6) = 8;
                            goto L30_l;
                        }
                        v3 = *(s8 *)(local_8 + 6);
                    }
                    if (v3 < 1) {
                        *(s8 *)(local_8 + 6) = 1;
                    } else if (v3 > 10) {
                        *(s8 *)(local_8 + 6) = 10;
                    }
                L30_l:;
                    ;
                    v2 = *(s32 *)(self + 0xf5b6);
                    if (v2 != 0) {
                        v1 = *(s32 *)v2;
                    } else {
                        v1 = -1;
                    }
                    *(s32 *)local_8 = v1;
                    ((T *)g_00b74340)->fn_0079ce10((u32)local_8);
                }
            }
        }
    }
}
