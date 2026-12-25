#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a858[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0054cdb0(s32, s32);
    void fn_00556e90(s32, s32, s32);
    s32 fn_0055cae0(s32, s32, s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    u32 fn_007e85b0(s32, s32, s16, s32);
};

u32 T::fn_007e85b0(s32 a1, s32 a2, s16 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 frame__28[8];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    v4 = ((T *)g_00ae28f0)->fn_0055cae0(*(s32 *)a1, *(s8 *)(self + 4), *(s8 *)(self + 5));
    if (v4 != -1) {
        if (*(s32 *)(self + 11) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 816);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)g_00ae28f0)->fn_00556e90(*(s32 *)a1, *(s8 *)(self + 5), 0);
            v3 = *(s16 *)(*(s32 *)(self + 11) + v4 * 14 + 6);
            if (v3 != -1) {
                v2 = *(s32 *)(g_00ae28f0 + 4) + v3 * 20;
                if (a2 == 0 || (s8)(*(s8 *)(v2 + 19) & 2) != 0) {
                    v15 = g_00ae2c94;
                    *(s32 *)&frame__28 = g_00ae2c90;
                    *(s32 *)((u8 *)&frame__28 + 4) = v15;
                    if (date_earlier((u32)(u8 *)&frame__28, v2 + 4) != 0) {
                        if (a4 != 0) {
                            List o_frame_8;
                            Date o_frame_0(*(s16 *)(a4 + 42), *(s16 *)(a4 + 40));
                            v13 = *(s32 *)((u8 *)&o_frame_0 + 2);
                            v14 = *(s32 *)(v2 + 8);
                            Date o_frame_18 = *(Date *)(s32 *)(v2 + 4);
                            if (date_later((u32)(u8 *)&o_frame_18, (u32)(u8 *)&o_frame_0) != 0) {
                            } else {
                                v12 = *(s32 *)(a4 + 28);
                                if (*(s32 *)(a1 + 57) != v12 && *(s32 *)(a1 + 36) != v12) {
                                    v12 = *(s32 *)(a4 + 32);
                                    v10 = *(s8 *)(a4 + 65);
                                } else {
                                    v10 = *(s8 *)(a4 + 64);
                                }
                                ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(v2 + 4), *(s16 *)(v2 + 6), *(s32 *)&o_frame_0, v13, *(s32 *)v12, (u32)(u8 *)&o_frame_8, -1, -2, (s8)((u8)(v10 == 0) == 0));
                                *(s32 *)((u8 *)&o_frame_8 + 10) = *(s32 *)((u8 *)&o_frame_8 + 2);
                                v5 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                                if (v5 != 0) {
                                    v17 = 0;
                                    do {
                                        if (*(s8 *)(v5 + 67) == -1) {
                                            v9 = *(s32 *)v5;
                                            if (v9 >= 0) {
                                                v6 = *(s32 *)a4;
                                                if (v6 >= 0) {
                                                    v7 = g_00adadfc;
                                                    v8 = *(s8 *)(*(s32 *)(v7 + v9 * 4) + 80);
                                                    if (v8 != -1 && v8 == *(s8 *)(*(s32 *)(v7 + v6 * 4) + 80)) {
                                                        v17 = v17 + 1;
                                                    }
                                                }
                                            }
                                        }
                                        v5 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                                    } while (v5 != 0);
                                } else {
                                    v17 = 0;
                                }
                                v16 = *(s8 *)v2 >= v17;
                                return v16;
                            }
                        }
                    } else {
                        if (*(s16 *)(v2 + 2) != -1) {
                            if (a4 != 0) {
                                ;
                                ;
                                v16 = ((T *)(u32)&(Date(*(s16 *)(a4 + 42), *(s16 *)(a4 + 40))))->fn_0054cdb0(*(s32 *)(v2 + 4), *(s32 *)(v2 + 8)) < *(s16 *)(v2 + 2);
                                return v16;
                            }
                            v16 = 1;
                            return v16;
                        }
                        v16 = *(s8 *)(v2 + 1) + a3 <= *(s8 *)v2;
                        return v16;
                    }
                }
            }
        }
    }
    v16 = 0;
    return v16;
}
