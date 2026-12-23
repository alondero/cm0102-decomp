#include "match.h"
#include "classes.h"
void before() {}

s16 fn_0090cfc0(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_0054c5b0(s16);
    u32 fn_005c4380(s32, s32, s32);
    s32 fn_005c45a0(s32, s32);
    void fn_005c4b60(s32, s32, s32, s32);
    void fn_0068d0d0(s32, s16);
};

u32 T::fn_005c4380(s32 a1, s32 a2, s32 a3)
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
    s8 v11;
    s16 v12;
    s16 v13;
    s16 v14;
    s16 v15;
    v12 = *(s16 *)(a2 + 14);
    v14 = *(s16 *)(a2 + 16);
    v11 = 0;
    if (*(s16 *)(a3 + 14) != -1) {
        if (*(s16 *)(a3 + 14) > v12) {
            v12 = *(s16 *)(a3 + 14);
        }
        if (*(s16 *)(a3 + 16) < v14) {
            v14 = *(s16 *)(a3 + 16);
        }
    }
    if (v12 >= v14) {
        return 0;
    } else {
        Date o_frame = ((T *)(self + 167))->fn_0054c5b0((v12 += fn_0090cfc0(v14 - v12), v9 = 0, v12));
        while (v9 == 0) {
            if (v11 == 5) {
                if (v9 == 0) {
                    return 0;
                    return v1;
                }
                break;
            }
            if (((T *)self)->fn_005c45a0(a2, (u32)(u8 *)&o_frame) == 0 && ((T *)self)->fn_005c45a0(a3, (u32)(u8 *)&o_frame) == 0) {
                v9 = 1;
            }
            v11 = v11 + 1;
        }
        ((T *)self)->fn_005c4b60(a1, a2, a3, (u32)(u8 *)&o_frame);
        if (*(s32 *)(a2 + 18) == 0) {
            *(s32 *)(a2 + 18) = (s32)(u32)new fn_0068d020();
        }
        if (*(s32 *)(a3 + 18) == 0) {
            *(s32 *)(a3 + 18) = (s32)(u32)new fn_0068d020();
        }
        ((T *)*(s32 *)(a2 + 18))->fn_0068d0d0((u32)(u8 *)&o_frame, 8);
        ((T *)*(s32 *)(a3 + 18))->fn_0068d0d0((u32)(u8 *)&o_frame, 8);
        if (*(s32 *)(a2 + 10) == 0) {
            *(s32 *)(a2 + 10) = (s32)(u32)new fn_0068d020();
        }
        ((T *)*(s32 *)(a2 + 10))->fn_0068d0d0(a3, 4);
        if (*(s32 *)(a3 + 10) == 0) {
            *(s32 *)(a3 + 10) = (s32)(u32)new fn_0068d020();
        }
        ((T *)*(s32 *)(a3 + 10))->fn_0068d0d0(a2, 4);
        *(s8 *)(a2 + 4) += 1;
        *(s8 *)(a3 + 4) += 1;
        return 1;
    }

}
