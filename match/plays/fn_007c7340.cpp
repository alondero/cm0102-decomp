#include "match.h"

extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 abs(s32);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007c7340(s32, s32, s32, s32, s32, s32);
    void fn_007c7580(s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_007c7340(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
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
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v15 = a1;
    if (a1 >= a3) {
        v15 = a3;
    }
    v14 = v15 + 20;
    if (a1 <= a3) {
        a1 = a3;
    }
    v8 = a2;
    if (a2 >= a4) {
        v8 = a4;
    }
    v7 = v8 + 20;
    if (a2 > a4) {
        a4 = a2;
    }
    v9 = a4 - 30;
    ((T *)self)->fn_007c7580(v14, v7, a1, v9, 0, a5, a6);
    for (v1 = 0; v1 < *(s32 *)(self + 20); v1 = v1 + 1) {
        v2 = v1 * 18 + *(s32 *)self;
        v4 = 0;
        if (*(s32 *)(v2 + 8) > 0) {
            do {
                v13 = *(s32 *)(self + 4);
                v10 = *(s32 *)v2 + v4 * 8;
                v12 = (*(s32 *)v10 - v13) * (a1 - v14) / abs(*(s32 *)(self + 12) - v13);
                if (*(s32 *)(self + 12) > v13) {
                    v11 = abs(v12) + v14;
                } else {
                    v11 = a1 - abs(v12);
                }
                v6 = (*(s32 *)(v10 + 4) - *(s32 *)(self + 8)) * (v9 - v7) / abs(*(s32 *)(self + 16) - *(s32 *)(self + 8));
                if (*(s32 *)(self + 16) > *(s32 *)(self + 8)) {
                    v5 = abs(v6) + v7;
                } else {
                    v5 = v9 - abs(v6);
                }
                if (v4 == 0) {
                    v17 = v11;
                    v16 = v5;
                }
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, v17, v16, v11, v5, 0, 0, 1024, *(s16 *)(v2 + 12), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, v17, v16 - 1, v11, v5 - 1, 0, 0, 1024, *(s16 *)(v1 * 18 + *(s32 *)self + 12), 0, 0, 0, 0, 0, 0, 0, 0, -1);
                v2 = *(s32 *)self + v1 * 18;
                v4 = v4 + 1;
                v17 = v11;
                v16 = v5;
            } while (v4 < *(s32 *)(v2 + 8));
            v16 = v5;
            v17 = v11;
        }
    }
}
