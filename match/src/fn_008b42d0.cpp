#include "match.h"

struct T {
    s32 fn_008b39f0(s32);
    void fn_008b42d0(s32);
    void fn_008b4450(s32, s32);
    void fn_008b49b0(s32);
    s32 fn_008b4b20(s32, s32);
};

void T::fn_008b42d0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_14[20];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s8 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    v11 = 0;
    v12 = 0;
    *(s32 *)(local_14 + 4) = 0;
    v2 = ((T *)self)->fn_008b4b20(a1, (u32)local_14);
    v10 = ((T *)self)->fn_008b39f0(a1);
    v8 = *(s16 *)(v10 + 22) & 0x207f;
    *(s32 *)(local_14 + 8) = v10;
    if (v2 > 0) {
        do {
            v14 = *(s32 *)local_14;
            v13 = v14 + v12 * 8;
            v15 = *(s16 *)(v14 + v12 * 8 + 4);
            if (v15 == v8) {
                v11 = 1;
                v11 = 1;
                if (*(s8 *)(v13 + 7) < 0) {
                    ((T *)self)->fn_008b4450(v13, 1);
                }
            } else {
                if ((s16)(v15 & 0x207f) != 0 && *(s8 *)(v13 + 7) > 0) {
                    ((T *)self)->fn_008b4450(v13, 0);
                }
            }
            v12 = v12 + 1;
        } while (v12 < v2);
        if (v11 != 0) {
            goto L14_l;
        }
    }
    if (v8 != 0 && v8 != 0x2000) {
        *(s32 *)(local_14 + 12) = *(s32 *)a1;
        *(s16 *)((local_14 + 12) + 4) = v8;
        *(s8 *)((local_14 + 12) + 6) = 1;
        ((T *)self)->fn_008b4450((u32)(local_14 + 12), 1);
        ((T *)self)->fn_008b49b0((u32)(local_14 + 12));
    }
L14_l:;
    ;
    v3 = 0;
    v1 = *(s16 *)(*(s32 *)(local_14 + 8) + 22) & 0x4a80;
    if (v2 > 0) {
        do {
            v5 = *(s32 *)local_14;
            v4 = v5 + v3 * 8;
            v6 = *(s16 *)(v5 + v3 * 8 + 4);
            if (v6 == v1) {
                v7 = *(s8 *)(v4 + 7);
                *(s32 *)(local_14 + 4) = 1;
                if (v7 < 0) {
                    ((T *)self)->fn_008b4450(v4, 1);
                }
            } else {
                if ((s16)(v6 & 0x4a80) != 0 && *(s8 *)(v4 + 7) > 0) {
                    ((T *)self)->fn_008b4450(v4, 0);
                }
            }
            v3 = v3 + 1;
        } while (v3 < v2);
        if (*(s32 *)(local_14 + 4) != 0) {
            goto L28_l;
        }
    }
    if (v1 != 0 && v1 != 0x4000) {
        *(s32 *)(local_14 + 12) = *(s32 *)a1;
        *(s16 *)((local_14 + 12) + 4) = v1;
        *(s8 *)((local_14 + 12) + 6) = 1;
        ((T *)self)->fn_008b4450((u32)(local_14 + 12), 1);
        ((T *)self)->fn_008b49b0((u32)(local_14 + 12));
    }
L28_l:;
    ;
}
