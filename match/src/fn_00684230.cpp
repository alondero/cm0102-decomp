#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
extern "C" void fn_00944c94(s32);
struct fn_0077bbe0 { u8 body[0xdf]; fn_0077bbe0(s32, s32); };
struct T {
    Date fn_00417c10(s32);
    void fn_0054a2d0(s16, s32);
    void fn_00684230();
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void T::fn_00684230()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    v1 = 0;
    if (*(s16 *)(self + 62) <= 8) {
        v2 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                if (((T *)*(s32 *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)(self + 177) + v2 * 59)) != 0) {
                    if (v1 == 0) {
                        v1 = (u32)new fn_0077bbe0(21, v1);
                        Date o_frame_10(*(s16 *)*(s32 *)(self + 186), (s16)(*(s16 *)(*(s32 *)(self + 186) + 2) + *(s16 *)(self + 64)));
                        Date o_frame_0;
                        Date o_frame_8;
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)(u8 *)&o_frame_10);
                        v5 = 0;
                        while (v5 < 8) {
                            if (*(s8 *)(v5 * 7 + *(s32 *)(self + 186) + 11) == -1) {
                                break;
                            }
                            ((T *)(u32)(u8 *)&o_frame_10)->fn_0054a2d0(*(s8 *)(v5 * 7 + *(s32 *)(self + 186) + 9), (u32)(u8 *)&o_frame_8);
                            if (date_later((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_8) != 0) {
                                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)(u8 *)&o_frame_8);
                            }
                            v5 = v5 + 1;
                        }
                        ((T *)v1)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
                        ((T *)v1)->fn_00785790(1, *(s16 *)(self + 58));
                        ((T *)v1)->fn_00785790(3, *(s16 *)&o_frame_0);
                        ((T *)v1)->fn_00785790(4, (u16)*(s32 *)((u8 *)&o_frame_0 + 2));
                        ((T *)v1)->fn_00785790(5, *(s16 *)(self + 62) - 1);
                    }
                    ((T *)v1)->fn_00785790(2, *(s32 *)*(s32 *)(*(s32 *)(self + 177) + v2 * 59));
                    v4 = 6;
                    for (v3 = 0; v3 < *(s16 *)(self + 62); v3 = v3 + 1) {
                        if (v3 != v2) {
                            ((T *)v1)->fn_00785790(v4++, *(s32 *)*(s32 *)(v3 * 59 + *(s32 *)(self + 177)));
                        }
                    }
                    ((T *)*(s32 *)g_00b7431c)->fn_007861e0(v1, *(s32 *)(*(s32 *)(self + 177) + v2 * 59));
                }
                v2 = v2 + 1;
            } while (v2 < *(s16 *)(self + 62));
            if (v1 != 0) {
                fn_00944c94(v1);
            }
        }
    }
}
