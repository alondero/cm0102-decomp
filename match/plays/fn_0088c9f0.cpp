#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2a58;
struct T {
    void fn_005acee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    u32 fn_0088c9f0(s32, s32, s32, s32, s32, s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

u32 T::fn_0088c9f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    u8 whole_frame[56];
    s32 self = (s32)this;



    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    List o_frame_8;
    *&(*(s8 *)(whole_frame + 7)) = 0;
    if (a7 == 0) {
        v8 = *(s16 *)(a3 + 2);
        *&(*(s32 *)(whole_frame + 8)) = (u16)*(s16 *)a3;
        *&(*(s32 *)(whole_frame + 12)) = (u16)v8;
        if (a1 == -1) {
            ((T *)g_00ae2a58)->fn_005acee0((u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s8 *)(whole_frame + 7)), 1, a5, -1, -1, -1, -1, 0, 0, 0, a6, (u32)(u8 *)&o_frame_8, 1, -2, -1, 0);
        } else {
            ((T *)g_00ae2a58)->fn_005acee0((u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s8 *)(whole_frame + 7)), 1, a5, a1, a2, -1, -1, -1, -1, -1, a6, (u32)(u8 *)&o_frame_8, 1, -2, -1, 0);
        }
        a7 = (u32)(u8 *)&o_frame_8;
    }
    *(s32 *)(a7 + 10) = *(s32 *)(a7 + 2);
    v1 = ((T *)a7)->fn_0068d1b0();
    if (v1 != 0) {
        do {
            if (a4 != 0) {
                Date o_frame_0(*(s16 *)(v1 + 42), *(s16 *)(v1 + 40));
                if (date_later((u32)(u8 *)&o_frame_0, a4) != 0) {
                    goto L28_l;
                }
            }
            if (*(s8 *)(v1 + 67) != -1) {
                v4 = *(s16 *)(self + 62);
                v3 = 0;
                v5 = 0;
                if (v4 > 0) {
                    v7 = *(s32 *)(self + 177);
                    v2 = 0;
                    do {
                        v6 = *(s32 *)v7;
                        if (v6 == *(s32 *)(v1 + 28)) {
                            v3 = 1;
                        }
                        if (v6 == *(s32 *)(v1 + 32)) {
                            v2 = 1;
                        }
                        if (v3 != 0 && v2 != 0) {
                            break;
                        }
                        v5 = v5 + 1;
                        v7 = v7 + 59;
                    } while (v5 < v4);
                    if (v3 != 0 && v2 != 0) {
                        ((V4_0 *)self)->call(v1, 0);
                    }
                }
            }
        L28_l:;
            ;
            v1 = ((T *)a7)->fn_0068d1b0();
        } while (v1 != 0);
    }
    return 1;
}
