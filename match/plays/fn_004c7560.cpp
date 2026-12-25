#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_7 {
    u8 field : 7;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009a8134[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00dd6ec8[];
void fn_005e8290(s32, s32, s32);
void fn_00669bd0(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c770(s32); };
struct T {
    Date fn_00417c10(s32);
    void fn_004c7560();
    s32 fn_004c79a0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c770(s32);
    s8 fn_0054cfb0();
    void fn_0085e960(s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_004c7560()
{
    u8 whole_frame[720];
    u8 record_0[16];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    Search o_frame_60;
    v28 = *(s32 *)g_00ae2364;
    *(s32 *)(self + 4) = v28;
    v27 = fn_00944e46(v28 * 80);
    *(s32 *)self = v27;
    if (v27 == 0) {
        fn_00944cff((u32)g_009a8190, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 452)), (u32)(*(u8 (*)[256])(whole_frame + 196)));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 452)), (u32)(*(u8 (*)[256])(whole_frame + 196)), 215, (u32)g_009a8134);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    } else {
        *(s32 *)(self + 8) = 0;
        v5 = *(s32 *)g_00ae23bc;
        v26 = 0;
        for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1, v26 = v26 + 79, v5 = v5 + 110) {
            *(s8 *)(v26 + g_00ae2d0c + 11) = ((Bits0_7 *)(v26 + g_00ae2d0c + 11))->field;
            v25 = ((T *)self)->fn_004d0c60(v5, *(s32 *)(v5 + 57), 1, -1, 0);
            v23 = *(s32 *)(v5 + 57);
            *(s32 *)(v5 + 82) = v25;
            if (v23 != 0) {
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(31, 1900));
                v24 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                v19 = v5 + 70;
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(v5 + 72) && (s16)v24 == *(s16 *)v19) {
                    v21 = g_00ae2c92;
                    {
                    Date &o_frame_0 = *new (record_0) Date;
                    fn_00669bd0(v23, 0, (u32)(u8 *)&o_frame_0);
                    v22 = ((T *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(10)))->fn_0054cfb0();
                    }
                    v20 = fn_0090cfc0(6) + v21 + 1;
                    ((T *)v19)->fn_00417c10((u32)&(Date((s8)(fn_0090cfc0(28) + 1), v22, v20, -1)));
                }
                while (1) {
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 12)) = *(Words2 *)(u32)&(((T *)(u32)g_00dd6ec8)->fn_0054c770(8));
                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 12)), v19) != 0) {
                        ((T *)v19)->fn_00417c10((u32)&(((Plain *)v19)->fn_0054c770(52)));
                    } else {
                        break;
                    }
                }
            }
            if (*(s32 *)(v5 + 36) != 0) {
                Date o_frame_20(31, 1900);
                v16 = (u32)&o_frame_20;
                v15 = *(s32 *)v16;
                v18 = *(s32 *)(v16 + 4);
                *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v15;
                v17 = *(s16 *)(v5 + 51);
                v13 = v5 + 49;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v18;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) == v17 && (s16)v15 == *(s16 *)v13) {
                    v14 = g_00ae2c92;
                    ((T *)v13)->fn_00417c10((u32)&(Date(10, 5, (s16)(fn_0090cfc0(5) + v14 + 1), -1)));
                }
            }
            if (*(s32 *)(v5 + 57) != 0) {
                v12 = *(s8 *)(v5 + 61);
                if (v12 == 11 || v12 == 12 || v12 == 13 || v12 == 6 || v12 == 7 || v12 == 15 || v12 == 9 || v12 == 10 || v12 == 8 || v12 == 0) {
                    v11 = *(s32 *)(v5 + 82);
                    v10 = ((T *)self)->fn_004c79a0(1);
                    if (v10 >= 0) {
                        *(s32 *)(*(s32 *)v5 * 79 + g_00ae2d0c) = v10;
                        v9 = v10 * 80;
                        *(s32 *)(v9 + *(s32 *)self) = *(s32 *)v5;
                        ((T *)(v9 + *(s32 *)self))->fn_0085e960(v5, v11);
                    }
                    v4 = *(s32 *)(v5 + 97);
                    if (v4 != 0) {
                        v3 = *(s8 *)(v4 + 4);
                        if (v3 < 1) {
                            v2 = 1;
                        } else {
                            v2 = 50;
                            if (v3 <= 50) {
                                v2 = v3;
                            }
                        }
                        if (v5 == 0) {
                            v6 = 0;
                        } else {
                            v8 = *(s32 *)v5;
                            if (v8 >= *(s32 *)g_00ae2364) {
                                v6 = 0;
                            } else {
                                v7 = *(s32 *)(v8 * 79 + g_00ae2d0c);
                                if (v7 < 0) {
                                    v6 = 0;
                                } else {
                                    v6 = v7 * 80 + *(s32 *)self;
                                }
                            }
                        }
                        *(s8 *)(v6 + 58) = -v2;
                    }
                }
            }
        }
    }
}
