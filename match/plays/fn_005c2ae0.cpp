#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" void fn_009452ca(s32);
struct T {
    Date fn_0054c770(s32);
    u32 fn_005c2ae0();
    void fn_005c5570(s32);
    s32 fn_005c6f00(s32, s32, s32, s32);
    s8 fn_005c75a0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

u32 T::fn_005c2ae0()
{
    u8 whole_frame[48];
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
    Date o_frame_8 = ((T *)(u32)g_00ae2c90)->fn_0054c770(1);
    v1 = *(s32 *)(self + 0x34d8);
    if (v1 != 0) {
        if (*(s32 *)(self + 0x34dc) < *(s32 *)(self + 0x34e0)) {
            do {
                v3 = *(s32 *)(self + 0x34dc);
                v4 = *(s32 *)(self + 0x34d8);
                v11 = *(s32 *)&o_frame_8;
                v2 = v3 * 20 + v4;
                v1 = v2;
                if (*(s16 *)((u8 *)&o_frame_8 + 2) == *(s16 *)(v2 + 2) && (s16)v11 == *(s16 *)v1) {
                    v8 = *(s32 *)(v1 + 8);
                    v7 = *(s32 *)(v1 + 12);
                    v10 = *(s32 *)(v1 + 16);
                    Date o_frame_0 = *(Date *)(s32 *)v1;
                    if (v8 != -1 && v10 != -1 && v7 != -1) {
                        v6 = v7 * 581;
                        if (((T *)self)->fn_005c75a0(v6 + *(s32 *)g_00ae23b4, (u32)(u8 *)&o_frame_0, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), 0, 0, 0, 1) == 1) {
                            v9 = v10 * 581;
                            if (((T *)self)->fn_005c75a0(v9 + *(s32 *)g_00ae23b4, (u32)(u8 *)&o_frame_0, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), 0, 0, 0, 1) == 1) {
                                if (v8 == v7) {
                                    v5 = ((T *)self)->fn_005c6f00(*(s32 *)g_00ae23b4 + v8 * 581, *(s32 *)(self + 0x34d8) + *(s32 *)(self + 0x34dc) * 20, v9 + *(s32 *)g_00ae23b4, 1);
                                } else {
                                    v5 = ((T *)self)->fn_005c6f00(*(s32 *)g_00ae23b4 + v8 * 581, *(s32 *)(self + 0x34d8) + *(s32 *)(self + 0x34dc) * 20, v6 + *(s32 *)g_00ae23b4, 0);
                                }
                                if (v5 != 0) {
                                    ((T *)self)->fn_005c5570(v5);
                                }
                            }
                        }
                        *(s32 *)(self + 0x34dc) += 1;
                    } else {
                        *(s32 *)(self + 0x34dc) = v3 + 1;
                    }
                } else if (date_earlier((u32)(u8 *)&o_frame_8, v1) == 0) {
                    if (date_later((u32)(u8 *)&o_frame_8, v1) != 0) {
                        *(s32 *)(self + 0x34dc) = v3 + 1;
                    }
                } else {
                    return v1;
                }
            } while (*(s32 *)(self + 0x34dc) < *(s32 *)(self + 0x34e0));
        }
        fn_009452ca(*(s32 *)(self + 0x34d8));
        v1 = 0;
        *(s32 *)(self + 0x34d8) = 0;
        *(s32 *)(self + 0x34e0) = 0;
        *(s32 *)(self + 0x34e4) = 0;
    }
    return v1;
}
