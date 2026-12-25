#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00b7431c;
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_008b0140();
};

void T::fn_008b0140()
{
    s32 self = (s32)this;
    s32 local_f4;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    v1 = 0;
    Message o_frame(27, 0);
    v2 = 0;
    if (*(s8 *)(self + 595) + 11 > 0) {
        do {
            v5 = v1 * 5;
            v7 = 0;
            v4 = self + v5 * 4;
            v16 = *(s32 *)(v5 + v4 + 94);
            if (v16 > -1 && fn_00600a50(*(s32 *)g_00ae23b4 + v16 * 581, 0, 1, 0, 0) != 0) {
                v3 = *(s32 *)(v5 + v4 + 94);
                if (v1 < *(s8 *)(self + 595) + 11) {
                    v14 = v2;
                    do {
                        v15 = v1 * 25 + self + 94;
                        if (*(s32 *)v15 == v3) {
                            if (v7 < 3) {
                                *(s8 *)((u32)&local_f4 + v7) = v14;
                            }
                            v7 = v7 + 1;
                            *(s32 *)v15 = -1;
                        }
                        v14 = v14 + 1;
                        v1 = v14;
                    } while (v1 < *(s8 *)(self + 595) + 11);
                }
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)(self + 13));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(self + 17));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(u16 *)(self + 580));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(u16 *)(self + 588));
                v6 = v7;
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, v6);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v3);
                if (v7 <= 3) {
                    v12 = 6;
                    if (v7 > 0) {
                        v11 = (u32)&local_f4;
                        do {
                            v10 = *(s8 *)v11 * 5;
                            v9 = self + v10 * 4;
                            v8 = v10 + v9 + 78;
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(v12, *(s32 *)(v10 + v9 + 78));
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v12 + 1), *(s32 *)(v8 + 4));
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v12 + 2), *(s32 *)(v8 + 8));
                            v13 = v12 + 4;
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v12 + 3), *(s32 *)(v8 + 12));
                            v11 = v11 + 1;
                            v6 = v6 - 1;
                            v12 = v13;
                        } while (v6 != 0);
                    }
                }
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)g_00ae23b4 + v3 * 581);
            }
            v2 = v2 + 1;
            v1 = v2;
        } while (v1 < *(s8 *)(self + 595) + 11);
    }
}
