#include "match.h"
#include "classes.h"
void before() {}

struct T {
    void fn_0068d080();
    s32 fn_0068d1b0();
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    u32 fn_008cca10(s32, s32);
};

u32 T::fn_008cca10(s32 a1, s32 a2)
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
    List o_frame;
    if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 16) != 0) {
        if (((T *)self)->fn_008c5cf0(a1, (u32)(u8 *)&o_frame, 0) != 0) {
            *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
            v6 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            if (v6 != 0) {
                while (1) {
                    if (*(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)v6 * 4) + 44) != 19) {
                        v6 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                        if (v6 == 0) {
                            break;
                        }
                    } else {
                        v4 = *(s32 *)v6;
                        if (v4 == -1) {
                            break;
                        }
                        goto L15_l;
                    }
                }
            }
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_0068d080();
        if (((T *)self)->fn_008c5e40(a1, (u32)(u8 *)&o_frame) != 0) {
            *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
            v5 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            if (v5 != 0) {
                while (1) {
                    if (*(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)v5 * 4) + 44) != 19) {
                        v5 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                        if (v5 == 0) {
                            break;
                        }
                    } else {
                        v4 = *(s32 *)v5;
                        if (v4 != -1) {
                            goto L15_l;
                        }
                        break;
                    }
                }
            }
        }
        *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 239;
        goto L12_l;
    L15_l:;
        ;
        if (a2 != 0) {
            v3 = *(s32 *)(self + 2344);
            v1 = 0;
            if (v3 > 0) {
                v2 = *(s32 *)(self + 2336);
                v7 = v2 + 8;
                while (1) {
                    if (*(s32 *)v7 != v4) {
                        v1 = v1 + 1;
                        v7 = v7 + 12;
                        if (v1 >= v3) {
                            break;
                        }
                    } else {
                        *(s32 *)a2 = v2 + v1 * 12;
                        break;
                    }
                }
            }
        }
        return 1;
    }
L12_l:;
    ;
    return 0;
}
