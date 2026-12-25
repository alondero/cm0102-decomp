#include "match.h"

s8 fn_0048df40(s32);
struct T {
    s32 fn_005abf10(s32, s32, s32, s32);
    u32 fn_005ae870(s32, s16, s16, u8);
    s32 fn_0068d1b0();
};

u32 T::fn_005ae870(s32 a1, s16 a2, s16 a3, u8 a4)
{
    s32 self = (s32)this;
    u8 local_c[12];
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    if (a1 != 0) {
        *(s32 *)local_c = -1;
        *(s8 *)local_c = 0;
        *(s32 *)(local_c + 4) = -1;
        *(s8 *)(local_c + 1) = 1;
        *(s16 *)(local_c + 8) = -1;
        *(s8 *)(local_c + 2) = 2;
        *(s8 *)(local_c + 10) = -1;
        *(s8 *)(local_c + 3) = 3;
        *(s8 *)(local_c + 4) = 4;
        *(s8 *)(local_c + 5) = 5;
        *(s8 *)(local_c + 6) = 6;
        *(s8 *)(local_c + 7) = 7;
        *(s8 *)(local_c + 8) = fn_0048df40(a1);
        v8 = 0;
        do {
            v11 = v8 + 1;
            if (v11 < 9) {
                v10 = v11;
                v12 = (u32)local_c + v10;
                v9 = -v10 + 9;
                do {
                    v13 = *(s8 *)((u32)local_c + v8);
                    if (v13 > -1 && v13 == *(s8 *)v12) {
                        *(s8 *)v12 = -1;
                    }
                    v12 = v12 + 1;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            v8 = v8 + 1;
        } while (v8 < 8);
        if (a4 == 255) {
            a4 = 0;
            v2 = 2;
        } else {
            v2 = a4;
        }
        v1 = 0;
        v3 = a4;
        do {
            v7 = *(s8 *)((u32)local_c + v1);
            if (v7 != -1 && v3 <= (s8)v2) {
                do {
                    v5 = ((T *)self)->fn_005abf10(a3, a2, v3, v7);
                    if (v5 != 0) {
                        *(s32 *)(v5 + 10) = *(s32 *)(v5 + 2);
                        v4 = ((T *)v5)->fn_0068d1b0();
                        if (v4 != 0) {
                            do {
                                v6 = *(s32 *)(v4 + 24);
                                if (v6 != 0 && v6 == a1) {
                                    return 1;
                                }
                                v4 = ((T *)v5)->fn_0068d1b0();
                            } while (v4 != 0);
                        }
                    }
                    v3 = v3 + 1;
                } while (v3 <= (s8)v2);
                v3 = a4;
            }
            v1 = v1 + 1;
        } while (v1 < 9);
    }
    return 0;
}
