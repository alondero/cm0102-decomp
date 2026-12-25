#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae2c74;
struct T {
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_005c6710(s32);
    u32 fn_00776fc0(s32);
};

u32 T::fn_00776fc0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    u16 v12;
    u16 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    u16 v24;
    s32 v25;
    Date o_frame_10(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
    Date o_frame_0 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0054c8e0(1);
    Date o_frame_8 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(1);
    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(a1 + 20)) == 0) {
        v21 = *(s32 *)(a1 + 28);
        v13 = *(s16 *)((u8 *)&o_frame_0 + 2);
        v25 = *(s32 *)g_00ae235c;
        if (v21 != 0) {
            v20 = *(s32 *)v21;
            if (v20 < v25 - *(s32 *)g_00ae2350 * 2) {
                v22 = *(s32 *)(self + 32);
                v19 = v20 * 6 + v22;
                v14 = 0;
                v23 = *(s8 *)(v19 + 5);
                v18 = v19;
                for (v16 = 0; v16 < v23; v16 = v16 + 1) {
                    v15 = v16 * 9 + *(s32 *)v18;
                    v24 = *(u16 *)(v15 + 2);
                    if (v13 <= v24) {
                        if (v13 < v24 || *(s16 *)&o_frame_0 <= *(s16 *)v15) {
                            if (date_earlier((u32)(u8 *)&o_frame_8, v15) == 0) {
                                v14 = v14 + *(s8 *)(v15 + 8);
                            } else {
                                v13 = *(s16 *)((u8 *)&o_frame_0 + 2);
                                break;
                            }
                        }
                        v13 = *(s16 *)((u8 *)&o_frame_0 + 2);
                    }
                }
                if (v14 > 2) {
                    v1 = 0;
                    return v1;
                }
            }
        }
        v9 = *(s32 *)(a1 + 32);
        if (v9 != 0) {
            v8 = *(s32 *)v9;
            if (v8 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                v10 = *(s32 *)(self + 32);
                v7 = v8 * 6 + v10;
                v2 = 0;
                v11 = *(s8 *)(v7 + 5);
                v6 = v7;
                for (v4 = 0; v4 < v11; v4 = v4 + 1) {
                    v3 = v4 * 9 + *(s32 *)v6;
                    v12 = *(u16 *)(v3 + 2);
                    if (v13 <= v12 && (v13 < v12 || *(s16 *)&o_frame_0 <= *(s16 *)v3)) {
                        if (date_earlier((u32)(u8 *)&o_frame_8, v3) == 0) {
                            v2 = v2 + *(s8 *)(v3 + 8);
                        } else {
                            break;
                        }
                    }
                }
                if (v2 > 2) {
                    v1 = 0;
                    return v1;
                }
            }
        }
    }
    v1 = 1;
    return v1;
}
