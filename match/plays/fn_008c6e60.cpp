#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u16 g_00ae2c92;
extern "C" s32 g_00b74350;
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_008e55c0();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c770(s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c770(s32);
    s32 fn_007c3e40(s32, s32);
    void fn_008c6e60();
    void fn_008c7070(s32, s32, s32, s32, s32);
    s32 fn_008c7560(s32, s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_008c6e60()
{
    u8 record_0[16];
    s32 self = (s32)this;
    s32 local_3c;
    s32 v1;
    u16 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u8 v12;
    Date &o_frame_0 = *new (record_0) Date;
    v6 = *(s32 *)g_00ae23bc;
    for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1, v6 = v6 + 110) {
        v12 = *(u8 *)(v6 + 34);
        if (v12 > 13) {
            *(s16 *)(*(s32 *)(self + 2158) + v1 * 8 + 3) = 0x3fff;
        } else if (v12 > 5) {
            *(s16 *)(*(s32 *)(self + 2158) + v1 * 8 + 3) = 0x1fff;
        }
        v11 = *(s32 *)(v6 + 57);
        if (v11 != 0 && *(s8 *)(v6 + 61) == 11 && ((T *)self)->fn_008c7560(v6, v11, 0) != 0) {
            v2 = *(s16 *)(v6 + 64);
            v5 = ((T *)g_00b74350)->fn_007c3e40(v6, (u32)&local_3c);
            v8 = *&local_3c;
            v9 = 0;
            if (v8 > 0) {
                v4 = v5 + 2;
                v3 = v2;
                do {
                    v10 = *(s32 *)v4;
                    if (v10 >= 0 && v10 < *(s32 *)g_00ae235c) {
                        if (*(s32 *)(*(s32 *)g_00ae23b4 + v10 * 581 + 83) == *(s32 *)(*(s32 *)(v6 + 57) + 83)) {
                            v3 = *(s16 *)(v4 - 2);
                            if (v3 < v2) {
                                v2 = v3;
                            } else {
                                v3 = v2;
                            }
                        } else {
                            goto L19_l;
                        }
                    }
                    v9 = v9 + 6;
                    v4 = v4 + 258;
                } while (v9 < v8);
                v2 = v3;
            }
        L19_l:;
            ;
            if (v5 != 0) {
                fn_009452ca(v5);
            }
            if (g_00ae2c92 - v2 >= 5) {
                *(s32 *)(v6 + 30) = *(s32 *)(*(s32 *)(v6 + 57) + 83);
            } else {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10(v6 + 62);
                while (1) {
                    v7 = g_00dd6ecc;
                    *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = g_00dd6ec8;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v7;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[8])(record_0 + 8)), (u32)(u8 *)&o_frame_0) != 0) {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c770(52)));
                    } else {
                        break;
                    }
                }
                ((T *)self)->fn_008c7070(v6, *(s32 *)(*(s32 *)(v6 + 57) + 83), v2, 1, 0);
            }
        }
    }
    fn_00945333(*(s32 *)(self + 2362), *(s32 *)(self + 2366), 14, (u32)fn_008e55c0);
}
