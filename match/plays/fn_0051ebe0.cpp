#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef4;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
struct T {
    void fn_0051ebe0(s32, s32);
    void fn_0054a2d0(s32, s32);
    void fn_005aa680(s32, s32);
    void fn_005abc30(s32);
    u16 fn_005abd90(s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
    void fn_0085c260(s32, s32, s32);
};

void T::fn_0051ebe0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_33c[80];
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
    s8 v12;
    s32 v13;
    s32 v14;
    u16 v15;
    s32 v16;
    Message o_frame_6c(20, 0);
    v4 = *(s32 *)*(s32 *)(self + 4);
    v2 = a2 * 104;
    v16 = *(s32 *)(self + 163) + v2;
    if ((s16)(*(s16 *)(v16 + 13) & 256) != 0 && *(s8 *)(v16 + 41) != -1) {
        List o_frame_8;
        v15 = ((T *)g_00ae2a58)->fn_005abd90(*(s16 *)(a1 + 2), *(s16 *)a1, *(s8 *)(v2 + *(s32 *)(self + 163) + 6), *(s32 *)*(s32 *)(self + 4), a2, *(s8 *)(self + 68), (u32)(u8 *)&o_frame_8);
        if (v15 != 0) {
            v14 = 0;
            if (v15 < 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1018);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(1, *(s16 *)(self + 58));
                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(2, *(s16 *)(v2 + *(s32 *)(self + 163) + 7));
                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(5, *(s8 *)(v2 + *(s32 *)(self + 163) + 33) == 2);
                *(s32 *)((u8 *)&o_frame_8 + 10) = *(s32 *)((u8 *)&o_frame_8 + 2);
                v1 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                if (v1 != 0) {
                    v3 = 0;
                    do {
                        v12 = *(s8 *)(self + 68);
                        if (v12 == *(s8 *)(v1 + 66)) {
                            if (v14 < 56) {
                                v13 = *(s32 *)(self + 163);
                                if (*(s8 *)(v14 + v13 + v2 + 41) != -1) {
                                    memcpy((s32 *)local_33c, (s32 *)v1, 79);
                                    if (*(u16 *)(v1 + 42) == *(s16 *)(v13 + v2 + 3) && *(u16 *)(v1 + 40) == *(s8 *)(v13 + v2 + 5) + *(s16 *)(self + 64) && *(u8 *)(v1 + 63) == *(s8 *)(v13 + v2 + 6) && *(s8 *)(v1 + 66) == v12) {
                                        v5 = (u32)new fn_00549ef0(*(s16 *)(v1 + 42), *(s16 *)(v1 + 40));
                                        Date o_frame_0;
                                        ((T *)v5)->fn_0054a2d0(*(s8 *)(v3 + v2 + *(s32 *)(self + 163) + 39), (u32)(u8 *)&o_frame_0);
                                        if (*(s8 *)(v3 + v2 + *(s32 *)(self + 163) + 41) != 3) {
                                            Message o_frame_14c(3, 0);
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(0, *(s32 *)(local_33c + 12));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(1, *(s32 *)(local_33c + 16));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(2, *(s32 *)local_33c);
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(3, *(s16 *)(local_33c + 50));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(4, *(s16 *)(local_33c + 48));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(5, *(s16 *)(s32 *)(local_33c + 42));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(6, *(s16 *)(s32 *)(local_33c + 40));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(7, *(s8 *)(s32 *)(local_33c + 63));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(8, *(s16 *)&o_frame_0);
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(9, (u16)*(s32 *)((u8 *)&o_frame_0 + 2));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(10, *(s8 *)(v3 + v2 + *(s32 *)(self + 163) + 40));
                                            ((T *)(u32)(u8 *)&o_frame_14c)->fn_00785790(11, *(s8 *)(v3 + v2 + *(s32 *)(self + 163) + 41));
                                            ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_14c, *(s32 *)(local_33c + 28));
                                            ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_14c, *(s32 *)(local_33c + 32));
                                        }
                                        ((T *)g_00ae2a58)->fn_005abc30((u32)local_33c);
                                        *(s16 *)(local_33c + 42) = *(s16 *)&o_frame_0;
                                        v8 = *(s32 *)(self + 163);
                                        *(s16 *)(local_33c + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
                                        v10 = v3 + v8;
                                        v9 = v10 + v2;
                                        *(s8 *)(local_33c + 63) = *(s8 *)(v10 + v2 + 40);
                                        v6 = *(s32 *)(self + 36);
                                        v7 = v3 + v8;
                                        *(s8 *)(local_33c + 59) = *(s8 *)(v9 + 41);
                                        ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v7 + v2 + 35), (u32)local_33c, v6);
                                        ((T *)g_00ae2a58)->fn_005aa680((u32)local_33c, 1);
                                        if (v5 != 0) {
                                            fn_00944c94(v5);
                                        }
                                        if (*(s32 *)(g_00adadfc + v4 * 4) != 0) {
                                            *(s8 *)(v3 + v2 + *(s32 *)(self + 163) + 41) = -1;
                                        } else {
                                            break;
                                        }
                                    }
                                    if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(local_33c + 28)) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)(local_33c + 32)) != 0) {
                                        if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(local_33c + 28)) != 0) {
                                            ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(3, *(s32 *)(local_33c + 12));
                                            ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(4, *(s32 *)(local_33c + 16));
                                        } else {
                                            ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(3, *(s32 *)(local_33c + 16));
                                            ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(4, *(s32 *)(local_33c + 12));
                                        }
                                        ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(6, *(s32 *)(local_33c + 4));
                                        ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(7, *(s16 *)(s32 *)(local_33c + 42));
                                        ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(8, *(s16 *)(s32 *)(local_33c + 40));
                                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_6c, *(s32 *)(local_33c + 28));
                                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_6c, *(s32 *)(local_33c + 32));
                                    }
                                    v3 = v3 + 7;
                                    v14 = v3;
                                    goto L42_l;
                                }
                            }
                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(v1 + 28)) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)(v1 + 32)) != 0) {
                                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(v1 + 28)) != 0) {
                                    ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(3, *(s32 *)(v1 + 12));
                                    ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(4, *(s32 *)(v1 + 16));
                                } else {
                                    ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(3, *(s32 *)(v1 + 16));
                                    ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(4, *(s32 *)(v1 + 12));
                                }
                                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(6, *(s32 *)(v1 + 4));
                                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(7, *(u16 *)(v1 + 42));
                                ((T *)(u32)(u8 *)&o_frame_6c)->fn_00785790(8, *(u16 *)(v1 + 40));
                                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_6c, *(s32 *)(v1 + 28));
                                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_6c, *(s32 *)(v1 + 32));
                            }
                        }
                    L42_l:;
                        ;
                        v1 = ((T *)(u32)(u8 *)&o_frame_8)->fn_0068d1b0();
                    } while (v1 != 0);
                }
            }
        }
    }
}
