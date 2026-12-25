#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef4;
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00685cf0();
void fn_008b4e00();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date fn_00417c10(s32);
    void fn_0054a2d0(s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_005aa680(s32, s32);
    void fn_005abc30(s32);
    u16 fn_005abd90(s32, s32, s32, s32, s32, s32, s32);
    s16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00685640(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_0085c260(s32, s32, s32);
};

void T::fn_00685640(s32 a1)
{
    u8 whole_frame[736];
    s32 self = (s32)this;


    s8 v1;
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
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u16 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s16 v23;
    u16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    Date o_frame_8;
    Date o_frame_20;
    Date o_frame_18;
    v20 = *(s16 *)(self + 169);
    if (v20 != 0) {
        v21 = *(s32 *)(self + 186);
        v23 = *(s16 *)(self + 64);
        v24 = *(u16 *)(a1 + 2);
        v26 = v21 + v20 * 64;
        v25 = v20 + v26;
        v27 = *(u16 *)(v20 + v26 - 63) + v23;
        if (v24 <= v27 && (v24 != v27 || *(s16 *)a1 <= *(s16 *)(v25 - 65))) {
            v22 = v24 - v23;
            *(s16 *)(*(u8 (*)[68])(whole_frame + 400)) = *(s16 *)a1;
            *(s16 *)((*(u8 (*)[68])(whole_frame + 400)) + 2) = v22;
            v5 = fn_00946464((u32)(*(u8 (*)[68])(whole_frame + 400)), v21, v20, 65, (u32)fn_00685cf0);
            if (v5 != 0 && *(s8 *)(v5 + 11) != -1) {
                List o_frame_28;
                v19 = ((T *)g_00ae2a58)->fn_005abd90(*(s16 *)(a1 + 2), *(s16 *)a1, *(s8 *)(v5 + 4), *(s32 *)*(s32 *)(self + 4), -1, *(s8 *)(self + 68), (u32)(u8 *)&o_frame_28);
                if (v19 != 0) {
                    if (v19 < 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2976);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    } else {
                        v15 = 0;
                        v16 = 0;
                        while (v15 < 8) {
                            v18 = v15 * 7;
                            v17 = v5 + v18;
                            if (*(s8 *)(v5 + v18 + 11) == -1) {
                                break;
                            }
                            if ((*(s32 *)(v17 + 5) & 0x7fc0) != 0) {
                                v16 = 1;
                            }
                            v15 = v15 + 1;
                        }
                        if (v16 != 0) {
                            fn_00945333(v5 + 5, v15, 7, (u32)fn_008b4e00);
                        }
                        v1 = 0;
                        while (v1 < 8) {
                            v6 = v1 * 7;
                            v4 = v6 + v5;
                            if (*(s8 *)(v6 + v5 + 11) == -1) {
                                break;
                            }
                            v14 = *(s8 *)(v4 + 10);
                            if (v14 >= 0 && v14 <= 2) {
                                Date o_frame_0(*(s16 *)a1, *(s16 *)(a1 + 2));
                                ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a2d0(*(s8 *)(v4 + 9), (u32)(u8 *)&o_frame_8);
                                if (date_earlier((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_8) != 0) {
                                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(2)));
                                    ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(5)));
                                } else {
                                    ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(5)));
                                    ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(2)));
                                }
                                v2 = 0;
                                v8 = -1;
                                *(s32 *)((u8 *)&o_frame_28 + 10) = *(s32 *)((u8 *)&o_frame_28 + 2);
                                v3 = ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0();
                                if (v3 != 0) {
                                    do {
                                        if (*(s8 *)(self + 68) == *(s8 *)(v3 + 66)) {
                                            if (*(s8 *)(v4 + 11) == 3) {
                                                if (fn_0053b900(*(s32 *)(v3 + 28)) != 0) {
                                                    v13 = *(s32 *)(v3 + 24);
                                                    if (v13 != 0) {
                                                        v12 = *(s32 *)(v13 + 56);
                                                        if (v12 != 0) {
                                                            v11 = *(s32 *)(v12 + 31);
                                                            if (*(s32 *)(*(s32 *)(v3 + 28) + 83) == v11 || *(s32 *)(*(s32 *)(v3 + 32) + 83) == v11) {
                                                                v9 = 100;
                                                                goto L38_l;
                                                            }
                                                        }
                                                    }
                                                }
                                                v9 = 50;
                                            } else {
                                                v10 = fn_0090cfc0(*(s16 *)(*(s32 *)(v3 + 32) + 128) + 1500);
                                                v9 = v10 + fn_0090cfc0(*(s16 *)(*(s32 *)(v3 + 28) + 128));
                                            }
                                        L38_l:;
                                            ;
                                            if (*(s8 *)(v4 + 11) != 3 && (((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_20, *(s32 *)((u8 *)&o_frame_20 + 2), *(s32 *)&o_frame_18, *(s32 *)((u8 *)&o_frame_18 + 2), *(s32 *)*(s32 *)(v3 + 28), 0, -1, -2, -1) != 0 || ((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_20, *(s32 *)((u8 *)&o_frame_20 + 2), *(s32 *)&o_frame_18, *(s32 *)((u8 *)&o_frame_18 + 2), *(s32 *)*(s32 *)(v3 + 32), 0, -1, -2, -1) != 0)) {
                                                v9 = 0;
                                            }
                                            if ((s16)v9 > (s16)v8) {
                                                v2 = v3;
                                                v8 = v9;
                                            }
                                        }
                                        v3 = ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0();
                                    } while (v3 != 0);
                                    if (v2 != 0) {
                                        memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 0)), (s32 *)v2, 79);
                                        if (*(s8 *)(v4 + 11) != 3) {
                                            Message o_frame_cc(3, 0);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(0, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 12));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(1, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 16));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(2, *(s32 *)(*(u8 (*)[80])(whole_frame + 0)));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(3, *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 50));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(4, *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 48));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(5, *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 42));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(6, *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 40));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(7, *(s8 *)(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 63));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(8, *(s16 *)&o_frame_8);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(9, (u16)*(s32 *)((u8 *)&o_frame_8 + 2));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(10, *(s8 *)(v4 + 10));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->fn_00785790(11, *(s8 *)(v4 + 11));
                                            ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_cc, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 28));
                                            ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_cc, *(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 32));
                                        }
                                        ((T *)g_00ae2a58)->fn_005abc30((u32)(*(u8 (*)[80])(whole_frame + 0)));
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 40) = *(s16 *)((u8 *)&o_frame_8 + 2);
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 0)) + 42) = *(s16 *)&o_frame_8;
                                        *(s8 *)((*(u8 (*)[80])(whole_frame + 0)) + 63) = *(s8 *)(v4 + 10);
                                        v7 = *(s32 *)(self + 36);
                                        *(s8 *)((*(u8 (*)[80])(whole_frame + 0)) + 59) = *(s8 *)(v4 + 11);
                                        ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v4 + 5), (u32)(*(u8 (*)[80])(whole_frame + 0)), v7);
                                        ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 0)), 1);
                                        *(s8 *)(v4 + 11) = -1;
                                        ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1f0(v2);
                                    }
                                }
                            }
                            v1 = v1 + 1;
                        }
                    }
                }
            }
        }
    }
}
